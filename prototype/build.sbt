ThisBuild / version := "0.1.0"
ThisBuild / scalaVersion := "2.12.18"
ThisBuild / organization := "org.vutriscv"

lazy val root = (project in file("."))
  .settings(
    name := "vutriscv-spinal-prototype",
    libraryDependencies ++= Seq(
      "com.github.spinalhdl" %% "spinalhdl-core" % "1.10.2",
      "com.github.spinalhdl" %% "spinalhdl-lib" % "1.10.2"
    ),
    scalacOptions ++= Seq(
      "-deprecation",
      "-feature",
      "-unchecked",
      "-language:postfixOps"
    )
  )
