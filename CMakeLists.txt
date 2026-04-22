cmake_minimum_required(VERSION 3.14)
project(LabTables)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(include)

add_executable(main
    src/main.cpp
)

include(FetchContent)

FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/heads/main.zip
)

FetchContent_MakeAvailable(googletest)

enable_testing()

add_executable(table_tests
    tests/test_tables.cpp
)

target_link_libraries(table_tests gtest_main)

include(GoogleTest)
gtest_discover_tests(table_tests)