package org.example.project

import kotlin.experimental.ExperimentalNativeApi

// ─── String I/O bridge ──────────────────────────────────────────────────────
// ArkTS → Kotlin: build string char-by-char via kn_input_*
// Kotlin → ArkTS: read string char-by-char via kn_output_char_at

private val inputBuffer = StringBuilder()
private var outputBuffer = ""

@OptIn(ExperimentalNativeApi::class)
@CName("kn_input_clear")
fun knInputClear() {
    inputBuffer.clear()
}

@OptIn(ExperimentalNativeApi::class)
@CName("kn_input_append_char")
fun knInputAppendChar(charCode: Int) {
    inputBuffer.append(charCode.toChar())
}

@OptIn(ExperimentalNativeApi::class)
@CName("kn_output_char_at")
fun knOutputCharAt(index: Int): Int {
    return if (index in outputBuffer.indices) outputBuffer[index].code else 0
}

// ─── Platform ───────────────────────────────────────────────────────────────

@OptIn(ExperimentalNativeApi::class)
@CName("kn_prepare_platform_name")
fun knPreparePlatformName(): Int {
    outputBuffer = getPlatform().name
    return outputBuffer.length
}

@OptIn(ExperimentalNativeApi::class)
@CName("kn_reproduce_as_sequence_collision_single_so")
fun knReproduceAsSequenceCollisionSingleSo(seed: Int): Int =
    reproduceAsSequenceSyntheticCollisionSingleSo(seed)

// ─── Legacy (keep for backward compat) ──────────────────────────────────────

@OptIn(ExperimentalNativeApi::class)
@CName("kn_add")
fun knAdd(left: Int, right: Int): Int = left + right

@OptIn(ExperimentalNativeApi::class)
@CName("kn_platform_name_length")
fun knPlatformNameLength(): Int = getPlatform().name.length

// ─── Todo ────────────────────────────────────────────────────────────────────

@OptIn(ExperimentalNativeApi::class)
@CName("kn_todo_add")
fun knTodoAdd(): Int = TodoManager.add(inputBuffer.toString())

@OptIn(ExperimentalNativeApi::class)
@CName("kn_todo_toggle")
fun knTodoToggle(id: Int): Int = TodoManager.toggle(id)

@OptIn(ExperimentalNativeApi::class)
@CName("kn_todo_delete")
fun knTodoDelete(id: Int): Int = TodoManager.delete(id)

@OptIn(ExperimentalNativeApi::class)
@CName("kn_todo_clear")
fun knTodoClear() = TodoManager.clear()

@OptIn(ExperimentalNativeApi::class)
@CName("kn_todo_count")
fun knTodoCount(): Int = TodoManager.getCount()

@OptIn(ExperimentalNativeApi::class)
@CName("kn_todo_completed_count")
fun knTodoCompletedCount(): Int = TodoManager.getCompletedCount()

@OptIn(ExperimentalNativeApi::class)
@CName("kn_todo_get_id_at")
fun knTodoGetIdAt(index: Int): Int = TodoManager.getIdAt(index)

@OptIn(ExperimentalNativeApi::class)
@CName("kn_todo_get_completed_at")
fun knTodoGetCompletedAt(index: Int): Int = TodoManager.getCompletedAt(index)

@OptIn(ExperimentalNativeApi::class)
@CName("kn_todo_prepare_title_at")
fun knTodoPrepareTitleAt(index: Int): Int {
    outputBuffer = TodoManager.getTitleAt(index)
    return outputBuffer.length
}

// ─── Counter ─────────────────────────────────────────────────────────────────

@OptIn(ExperimentalNativeApi::class)
@CName("kn_counter_get")
fun knCounterGet(): Int = Counter.getValue()

@OptIn(ExperimentalNativeApi::class)
@CName("kn_counter_increment")
fun knCounterIncrement(step: Int): Int = Counter.increment(step)

@OptIn(ExperimentalNativeApi::class)
@CName("kn_counter_decrement")
fun knCounterDecrement(step: Int): Int = Counter.decrement(step)

@OptIn(ExperimentalNativeApi::class)
@CName("kn_counter_reset")
fun knCounterReset(): Int = Counter.reset()

@OptIn(ExperimentalNativeApi::class)
@CName("kn_counter_history_size")
fun knCounterHistorySize(): Int = Counter.getHistorySize()

@OptIn(ExperimentalNativeApi::class)
@CName("kn_counter_history_at")
fun knCounterHistoryAt(index: Int): Int = Counter.getHistoryAt(index)

// ─── Text Utils ───────────────────────────────────────────────────────────────

@OptIn(ExperimentalNativeApi::class)
@CName("kn_text_word_count")
fun knTextWordCount(): Int = TextUtils.wordCount(inputBuffer.toString())

@OptIn(ExperimentalNativeApi::class)
@CName("kn_text_char_count")
fun knTextCharCount(): Int = TextUtils.charCount(inputBuffer.toString())

@OptIn(ExperimentalNativeApi::class)
@CName("kn_text_is_palindrome")
fun knTextIsPalindrome(): Int = TextUtils.isPalindrome(inputBuffer.toString())

@OptIn(ExperimentalNativeApi::class)
@CName("kn_text_prepare_reversed")
fun knTextPrepareReversed(): Int {
    outputBuffer = TextUtils.reverse(inputBuffer.toString())
    return outputBuffer.length
}

@OptIn(ExperimentalNativeApi::class)
@CName("kn_text_uppercase_count")
fun knTextUppercaseCount(): Int = TextUtils.uppercaseCount(inputBuffer.toString())

@OptIn(ExperimentalNativeApi::class)
@CName("kn_text_lowercase_count")
fun knTextLowercaseCount(): Int = TextUtils.lowercaseCount(inputBuffer.toString())

@OptIn(ExperimentalNativeApi::class)
@CName("kn_text_digit_count")
fun knTextDigitCount(): Int = TextUtils.digitCount(inputBuffer.toString())
