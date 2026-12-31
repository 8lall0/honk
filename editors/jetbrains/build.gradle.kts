// The Honk plugin for JetBrains IDEs (CLion, GoLand, IntelliJ IDEA, ...).
import org.jetbrains.intellij.platform.gradle.TestFrameworkType

plugins {
    id("org.jetbrains.kotlin.jvm") version "2.4.21"
    id("org.jetbrains.intellij.platform") version "2.19.0"
}

group = "io.github.lall0"
version = "0.2.0"

repositories {
    mavenCentral()
    intellijPlatform {
        defaultRepositories()
    }
}

dependencies {
    testImplementation("junit:junit:4.13.2")
    testImplementation("org.opentest4j:opentest4j:1.3.0")
    intellijPlatform {
        testFramework(TestFrameworkType.Platform)
        // -PideLocalPath=/path/to/an/installed/IDE builds against it; else CLion is downloaded
        val local = providers.gradleProperty("ideLocalPath")
        if (local.isPresent) {
            local(local.get())
        } else {
            clion("2026.2")
        }
    }
}

kotlin {
    jvmToolchain(21)
}

intellijPlatform {
    buildSearchableOptions = false
    pluginConfiguration {
        ideaVersion {
            sinceBuild = "243"
            untilBuild = provider { null }
        }
    }
}

// the tests run the real compiler: -PhonkPath=/path/to/honk (default: honk on PATH)
tasks.test {
    systemProperty("honk.path", providers.gradleProperty("honkPath").getOrElse("honk"))
}
