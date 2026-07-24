package org.example.project

fun demoMessage(): String {
    return "KMP OHOS Demo - ${getPlatform().name}"
}

fun platformName(): String = getPlatform().name
