cmake_minimum_required(VERSION 3.25.0)
project(CTemplate VERSION 0.1.0 LANGUAGES C)
enable_language(C)
enable_language(CXX)
set(CMAKE_C_STANDARD 11)
#for gtest
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_compile_options(-std=c11 -Wall -Wextra -Wpedantic -Wshadow)
# Source files
set(SRC_DIR ${CMAKE_CURRENT_SOURCE_DIR}/Src)
#set(SOURCES
#    ${SRC_DIR}/)
add_executable(CTemplate main.c ${SOURCES})

#executable for TEsts
# GoogleTest
find_package(GTest REQUIRED)
add_executable(CTemplateTest Tests/Test_template.cpp ${SOURCES})
target_include_directories(CTemplateTest PRIVATE ${SRC_DIR})
target_link_libraries(CTemplateTest PRIVATE GTest::gtest_main)
