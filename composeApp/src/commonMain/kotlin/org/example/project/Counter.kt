package org.example.project

object Counter {
    private var value = 0
    private val history = mutableListOf<Int>()

    fun increment(step: Int = 1): Int {
        value += step
        recordHistory()
        return value
    }

    fun decrement(step: Int = 1): Int {
        value -= step
        recordHistory()
        return value
    }

    fun reset(): Int {
        value = 0
        history.clear()
        return value
    }

    fun getValue(): Int = value

    fun getHistorySize(): Int = history.size

    fun getHistoryAt(index: Int): Int = history.getOrNull(index) ?: 0

    private fun recordHistory() {
        history.add(value)
        if (history.size > 20) history.removeFirst()
    }
}
