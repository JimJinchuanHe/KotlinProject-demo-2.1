package org.example.project

import kotlin.experimental.ExperimentalNativeApi

@OptIn(ExperimentalNativeApi::class)
@CName("kn_add")
fun knAdd(left: Int, right: Int): Int {
    return left + right
}

@OptIn(ExperimentalNativeApi::class)
@CName("kn_platform_name_length")
fun knPlatformNameLength(): Int {
    return getPlatform().name.length
}
