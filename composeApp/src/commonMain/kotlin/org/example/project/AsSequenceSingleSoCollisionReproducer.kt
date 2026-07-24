package org.example.project

/**
 * Minimal, single-.so (non split-so) reproduction of the LLVM auto-renaming
 * `.N` suffix on `kfun:kotlin.collections.asSequence$$inlined$Sequence$1.iterator#internal`.
 *
 * Root cause:
 *   `Sequence(crossinline iterator: () -> Iterator<T>): Sequence<T>` is an
 *   `inline` factory function in kotlin-stdlib. Its body is a single anonymous
 *   object expression: `object : Sequence<T> { override fun iterator() = iterator() }`.
 *   Because it's `inline`, every call site re-materializes its own private copy
 *   of that anonymous class.
 *
 *   Kotlin/Native names such an inlined anonymous class as:
 *
 *       <enclosing function simple name>$$inlined$<inlined function name>$<index>
 *
 *   `<index>` is just a per-scource-file counter of anonymous/local classes seen
 *   so far -- it does NOT take the enclosing function's receiver type into
 *   account, and each file counts independently starting from 1.
 *
 *   kotlin-stdlib has (at least) two *different*, non-inline declarations that
 *   are both literally named `asSequence`, live in two different source files,
 *   and each independently call the inline `Sequence { ... }` factory as the
 *   very first local/anonymous class in their file:
 *
 *     - `Iterable<T>.asSequence()`   (in _Collections.kt)  -> local class #1
 *     - `Array<out T>.asSequence()`  (in _Arrays.kt)        -> local class #1
 *
 *   Both therefore produce the exact same synthetic name
 *   `kotlin.collections.asSequence$$inlined$Sequence$1` (and its `.iterator#internal`
 *   member) purely by coincidence -- two unrelated declarations, two independent
 *   per-file counters, same resulting number. LLVM cannot have two different
 *   GlobalValues with the same name in one module, so the second one to be
 *   emitted gets an auto-appended `.N` suffix (confirmed as `.3` in this build),
 *   which is not a stable, reproducible identifier.
 *
 * CONFIRMED MINIMAL REPRO (verified via bisection): exactly the two calls below
 * are sufficient. `llvm-readelf -s libstd.so | grep asSequence` shows both:
 *
 *   kfun:kotlin.collections.asSequence$$inlined$Sequence$1.iterator#internal
 *   kfun:kotlin.collections.asSequence$$inlined$Sequence$1.iterator#internal.3
 *
 * Why this pair works but `Iterable<T>.asSequence()` + `Iterator<T>.asSequence()`
 * did NOT (see git history of this file for that failed attempt):
 *   - This project's release build runs LLVM LTO (see lto-pass-time.txt at the
 *     repo root), which inlines away / removes the synthetic class of any
 *     `asSequence()` overload that ends up with only a single call site, and can
 *     also fold (ICF/MergeFunctions) multiple call sites that produce
 *     byte-identical code back into one.
 *   - `Iterable<T>.asSequence()` survives on its own merit: kotlin-stdlib's own
 *     `Map<K, V>.asSequence() = entries.asSequence()` calls it a second time
 *     internally, so it's never a "single call site" function to begin with.
 *   - `Array<out T>.asSequence()` survives too, but for a different reason: its
 *     body is NOT a bare `Sequence { this.iterator() }` -- it has an extra
 *     `if (isEmpty()) return emptySequence()` guard, making its codegen
 *     genuinely different from a generic `Iterable`/`Iterator` version, so it's
 *     not a trivial single-use function LTO can safely fold/inline away, and
 *     its inlined anonymous `Sequence{...}` class is not ICF-foldable with any
 *     other clone.
 *   - `Iterator<T>.asSequence()`, by contrast, has no internal stdlib caller AND
 *     its body is the exact same trivial one-liner shape at every call site, so
 *     LTO's ICF pass folds duplicate call sites back into a single function,
 *     never giving it the "genuinely distinct second copy" needed to collide.
 */
internal fun reproduceAsSequenceSyntheticCollisionSingleSo(seed: Int): Int {
    var total = 0

    // Declaration 1: Iterable<T>.asSequence() -- defined in _Collections.kt.
    // Survives LTO because kotlin-stdlib's own Map<K,V>.asSequence() also calls
    // it internally, giving it a second call site "for free".
    val listIt = listOf(seed, seed + 1, seed + 2).asSequence().iterator()
    while (listIt.hasNext()) total += listIt.next()

    // Declaration 2: Array<out T>.asSequence() -- defined in _Arrays.kt
    // (generated). Survives LTO because its body includes an extra
    // `if (isEmpty()) return emptySequence()` guard not present in the
    // Iterable/Iterator versions, so its codegen is not ICF-foldable away.
    val arrayIt = arrayOf(seed + 5, seed + 6).asSequence().iterator()
    while (arrayIt.hasNext()) total += arrayIt.next()

    return total + seed
}
