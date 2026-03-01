cmake_minimum_required (VERSION 3.16)
project (TelemetryProject)

# Necessary for exporting symbols when building a shared library on Windows
set(CMAKE_WINDOWS_EXPORT_ALL_SYMBOLS ON)

# Library
add_subdirectory("TelemetryVision")

# Test/Example Application
add_subdirectory("TelemetryApplication")

