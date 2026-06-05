rootProject.name = "KotlinProject-demo"
enableFeaturePreview("TYPESAFE_PROJECT_ACCESSORS")

pluginManagement {
    repositories {
        mavenLocal()
        maven("https://maven.byted.org/repository/android_public")
        maven("https://maven.eazytec-cloud.com/nexus/repository/maven-hw/")
        maven("https://maven.eazytec-cloud.com/nexus/repository/maven-public/")
        // maven("/Users/bytedance/work/kotlin_jinchuan/2.1/kotlin/build/repo")
        google {
            mavenContent {
                includeGroupAndSubgroups("androidx")
                includeGroupAndSubgroups("com.android")
                includeGroupAndSubgroups("com.google")
            }
        }
        mavenCentral()
        gradlePluginPortal()
    }
}

dependencyResolutionManagement {
    repositories {
        mavenLocal()
        maven("https://maven.byted.org/repository/android_public")
        maven("https://maven.eazytec-cloud.com/nexus/repository/maven-hw/")
        maven("https://maven.eazytec-cloud.com/nexus/repository/maven-public/")
        // maven("/Users/bytedance/work/kotlin_jinchuan/2.1/kotlin/build/repo")
        google {
            mavenContent {
                includeGroupAndSubgroups("androidx")
                includeGroupAndSubgroups("com.android")
                includeGroupAndSubgroups("com.google")
            }
        }
        mavenCentral()
    }
}

include(":composeApp")