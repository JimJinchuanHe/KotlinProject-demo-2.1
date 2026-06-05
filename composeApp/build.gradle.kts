plugins {
    alias(libs.plugins.kotlinMultiplatform)
}

kotlin {
    ohosArm64 {
        binaries.sharedLib {
            baseName = "kn"
            linkerOpts("-soname=libkn.so")
        }
    }

    sourceSets {
        commonMain.dependencies {
        }
        commonTest.dependencies {
            implementation(libs.kotlin.test)
        }
    }
}

arrayOf("debug", "release").forEach { type ->
    tasks.register<Copy>("publish${type.replaceFirstChar { it.uppercase() }}BinariesToHarmonyApp") {
        group = "harmony"
        dependsOn("link${type.replaceFirstChar { it.uppercase() }}SharedOhosArm64")
        into(rootProject.file("harmonyApp"))
        from("build/bin/ohosArm64/${type}Shared/libkn_api.h") {
            into("entry/src/main/cpp/include/")
        }
        from(project.file("build/bin/ohosArm64/${type}Shared/libkn.so")) {
            into("/entry/libs/arm64-v8a/")
        }
        from("/Users/bytedance/.konan/dependencies/ohos-llvm16-20260323_1/lib/aarch64-linux-ohos/libc++.so") {
            into("/entry/libs/arm64-v8a/")
        }
    }
}

