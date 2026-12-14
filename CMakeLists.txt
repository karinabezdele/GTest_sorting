cmake_minimum_required(VERSION 3.14)

project(GTest_sorting)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(GTest REQUIRED)

add_executable(sorting_tests
    src/sorting_algorithms.cpp
    tests/test_sorting.cpp
)

target_link_libraries(sorting_tests
    GTest::gtest
    GTest::gtest_main
)

enable_testing()

add_test(NAME SortingTests COMMAND sorting_tests)