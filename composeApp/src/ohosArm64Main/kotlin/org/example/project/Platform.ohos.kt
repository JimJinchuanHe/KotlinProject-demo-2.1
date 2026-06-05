package org.example.project

internal class OHOSPlatform : Platform {
    override val name: String = "OpenHarmony"
}

actual fun getPlatform(): Platform = OHOSPlatform()
