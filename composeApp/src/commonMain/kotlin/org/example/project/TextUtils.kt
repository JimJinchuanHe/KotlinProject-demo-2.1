package org.example.project

object TextUtils {
    fun wordCount(text: String): Int {
        val trimmed = text.trim()
        return if (trimmed.isEmpty()) 0
        else trimmed.split(Regex("\\s+")).size
    }

    fun charCount(text: String): Int = text.length

    fun isPalindrome(text: String): Int {
        val clean = text.lowercase().filter { it.isLetterOrDigit() }
        return if (clean.isNotEmpty() && clean == clean.reversed()) 1 else 0
    }

    fun reverse(text: String): String = text.reversed()

    fun uppercaseCount(text: String): Int = text.count { it.isUpperCase() }

    fun lowercaseCount(text: String): Int = text.count { it.isLowerCase() }

    fun digitCount(text: String): Int = text.count { it.isDigit() }
}
