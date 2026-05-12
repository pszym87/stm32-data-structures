cmake_minimum_required(VERSION 3.16)

project(data_structures_tests)

set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)

enable_testing()

find_package(GTest REQUIRED)

include_directories(
    ../Inc
)

add_executable(
    run_tests

    main.cpp
    test_priority_queue.cpp

    ../Src/priority_queue.c
)

target_link_libraries(
    run_tests
    GTest::gtest
    GTest::gtest_main
    pthread
)

add_test(
    NAME run_tests
    COMMAND run_tests
)
