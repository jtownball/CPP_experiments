cmake_minimum_required(VERSION 3.10)

find_package(GTest REQUIRED)

target_link_libraries(my_tests PRIVATE GTest::gtest GTest::gmock GTest::gtest_main)

project(ComplexLib LANGUAGES CXX)

add_library(complex STATIC complex.cpp)

target_include_directories(complex PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})