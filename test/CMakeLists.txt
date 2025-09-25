# GoogleTest
include(FetchContent)

# TODO: Make this a conan project and add conan dependency for googletest
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/release-1.12.1.zip
)

# Prevent GoogleTest from overriding compiler options
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

file(GLOB TEST_SRC ${CMAKE_CURRENT_SOURCE_DIR}/*.cpp)

add_executable(run_tests ${TEST_SRC})
target_link_libraries(run_tests gtest_main flight_control)

include(GoogleTest)
gtest_discover_tests(run_tests)
