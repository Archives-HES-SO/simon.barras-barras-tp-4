cmake_minimum_required(VERSION 3.12)
project(TP4)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_BUILD_TYPE Debug)

file(GLOB_RECURSE TP4_SOURCES src/*.cpp src/*.cc)
file(GLOB_RECURSE TEST_SOURCES_TP4 tests/*.cpp tests/*.cc)

add_library(TP4_lib ${TP4_SOURCES})
add_executable(benchmark benchmark.cpp)
target_link_libraries(benchmark TP4_lib)

add_executable(unittests_tp4 ${TEST_SOURCES_TP4})
target_link_libraries(unittests_tp4 TP4_lib)

if (MSVC)
    # warning level 4 and all warnings as errors
    add_compile_options(/W4 /WX)
else()
    # lots of warnings and all warnings as errors
    add_compile_options(-Wall -Werror)
endif()

