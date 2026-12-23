#min cmake version needed
cmake_minimum_required(VERSION 3.20)

# project name and language
project(joshstd LANGUAGES CXX)

#use c++20, no compiler extensions
#CXX is CMake's name for C++
# write compile commands for editor tools
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)


#header only library target
add_library(joshstd INTERFACE)
target_include_directories(joshstd INTERFACE include)

# helper: test target with sanitizers
function(add_joshstd_test name)
    add_executable(${name} tests/${name}.cpp)
    target_link_libraries(${name} PRIVATE joshstd)
    target_compile_options(${name} PRIVATE
        -Wall -Wextra -Wpedantic
        -fsanitize=address,undefined
        -fno-omit-frame-pointer
        -g
    )
    target_link_options(${name} PRIVATE -fsanitize=address,undefined)
endfunction()

# tests
add_joshstd_test(test_vector)

# # playground
# add_executable(move_demo playground/move_demo.cpp)
# target_compile_options(move_demo PRIVATE -Wall -Wextra -Wpedantic)

# add_executable(templates_demo playground/templates_demo.cpp)
# target_compile_options(templates_demo PRIVATE -Wall -Wextra -Wpedantic)
