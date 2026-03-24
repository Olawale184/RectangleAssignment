cmake_minimum_required(VERSION 3.31)
project(RectangleAssignment C CXX)

set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)

include(FetchContent)

FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)

FetchContent_MakeAvailable(googletest)

add_executable(RectangleAssignment main.c)

add_executable(rectangle_tests
        rectangle_tests.cpp
        main.c
)

target_compile_definitions(rectangle_tests PRIVATE UNIT_TEST)
target_link_libraries(rectangle_tests gtest_main)

include(GoogleTest)
gtest_discover_tests(rectangle_tests)