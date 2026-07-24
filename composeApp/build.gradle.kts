plugins {
    alias(libs.plugins.kotlinMultiplatform)
}

kotlin {
    ohosArm64 {
        binaries.sharedLib {
            baseName = "runtime"
            // freeCompilerArgs += "-Xbinary=printModule=true"
            freeCompilerArgs += "-Xbinary=emitRuntime=true"
            // freeCompilerArgs += "-Xbinary=emitStdlib=true"
            // freeCompilerArgs += "-Xbinary=runtimeName=runtime"
            // freeCompilerArgs += "-Xbinary=stdlibName=std"
            // freeCompilerArgs += "-Xbinary=moduleIncludes={kn:[KotlinProject-demo:composeApp]}"
            // freeCompilerArgs += "-Xbinary=outputModule=kn"
            freeCompilerArgs += "-Xbinary=latin1Strings=true"
            freeCompilerArgs += "-Xbinary=forceExportInternalSymbolNames=[kfun:kotlin.collections.asSequence\$\$inlined\$Sequence\$1.iterator#internal;kfun:kotlin.text.\$init_global#internal]"
            freeCompilerArgs += "-Xdisable-phases=VerifyBitcode"
            // freeCompilerArgs += "-Xbinary=autoLink=true"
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

