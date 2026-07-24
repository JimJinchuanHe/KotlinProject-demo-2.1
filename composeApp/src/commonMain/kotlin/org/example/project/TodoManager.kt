package org.example.project

data class TodoItem(val id: Int, val title: String, var completed: Boolean = false)

object TodoManager {
    private val todos = mutableListOf<TodoItem>()
    private var nextId = 1

    fun add(title: String): Int {
        val id = nextId++
        todos.add(TodoItem(id, title.trim()))
        return id
    }

    fun toggle(id: Int): Int {
        val item = todos.find { it.id == id } ?: return -1
        item.completed = !item.completed
        return if (item.completed) 1 else 0
    }

    fun delete(id: Int): Int {
        val removed = todos.removeAll { it.id == id }
        return if (removed) 1 else 0
    }

    fun clear() {
        todos.clear()
    }

    fun getCount(): Int = todos.size

    fun getCompletedCount(): Int = todos.count { it.completed }

    fun getIdAt(index: Int): Int = todos.getOrNull(index)?.id ?: -1

    fun getCompletedAt(index: Int): Int =
        if (todos.getOrNull(index)?.completed == true) 1 else 0

    fun getTitleAt(index: Int): String = todos.getOrNull(index)?.title ?: ""
}
