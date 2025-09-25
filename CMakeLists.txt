cmake_minimum_required(VERSION 3.16)
project(safety-critical-controller-ex VERSION 1.0.0 LANGUAGES CXX)

# Set C++ version
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Strict compilation flags (certifiable subset)
add_compile_options(
    -Wall
    -Wextra
    -Wpedantic
    -Werror
    -fno-exceptions
    -fno-rtti
    -fno-common
    -fstrict-aliasing
    -Wno-unknown-pragmas
    -Wno-unused-parameter
)

# Debug symbols (for coverage)
set(CMAKE_BUILD_TYPE Debug)

# Include paths
include_directories(${CMAKE_SOURCE_DIR}/include)

# Sources
file(GLOB_RECURSE SOURCES ${CMAKE_SOURCE_DIR}/src/*.cpp)
add_library(flight_control STATIC ${SOURCES})

# Create executable
add_executable(${PROJECT_NAME} ${SOURCES})

# Test executable
enable_testing()
add_subdirectory(test)
