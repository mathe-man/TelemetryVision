project(TelemetryApplication)
# Add source to this project's executable.
add_executable(TelemetryApplication "TelemetryApplication.cpp" "TelemetryApplication.h")

# Specify the C++ standard
target_compile_features(TelemetryApplication PRIVATE cxx_std_17)

target_link_libraries(TelemetryApplication PUBLIC TelemetryVision)
