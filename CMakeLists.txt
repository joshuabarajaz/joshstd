#min cmake version needed
cmake_minimum_required(VERSION 3.20)

# project name and language
project(joshstd LANGUAGES CXX)

#use c++20, no compiler extensions
#CXX is CMake's name for C++
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

#header only library target
add_library(joshstd INTERFACE)
target_include_directories(joshstd INTERFACE include)

#vector test program
add_executable(test_vector tests/test_vector.cpp)
target_link_libraries(test_vector PRIVATE joshstd)

#warnings and sanitizers for tests
target_compile_options(test_vector PRIVATE
    -Wall -Wextra -Wpedantic
    -fsanitize=address,undefined
    -fno-omit-frame-pointer 
    -g 
)

target_link_options(test_vector PRIVATE -fsanitize=address,undefined)