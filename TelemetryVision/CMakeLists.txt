project(TelemetryVision)
# Retrieve the sources for the Telemetry Vision Library in the subdirectories
#    |Recursive    |Results variable       |Directory                     |Extension
file(GLOB_RECURSE TELEMETRY_VISION_SOURCES ${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp)
file(GLOB_RECURSE TELEMETRY_VISION_HEADERS ${CMAKE_CURRENT_SOURCE_DIR}/include/*.h)

message(STATUS "Telemetry Vision Sources: ${TELEMETRY_VISION_SOURCES}")
message(STATUS "Telemetry Vision Headers: ${TELEMETRY_VISION_HEADERS}")


# Telemetry Vision Library
add_library(TelemetryVision SHARED
	${TELEMETRY_VISION_SOURCES}
	${TELEMETRY_VISION_HEADERS}
)

target_compile_features(TelemetryVision PRIVATE cxx_std_17)

target_include_directories(TelemetryVision PUBLIC
	${CMAKE_CURRENT_SOURCE_DIR}/include
)
