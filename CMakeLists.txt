cmake_minimum_required(VERSION 3.10)
project(MathAlgoProject)

# Set C++ standard
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Include folder
include_directories(include)

# Add executable
add_executable(main_algo_test_2 src/test/main_algo.cpp src/math_algo/math_algo.cpp)

add_executable(main_prob src/test/main_prob.cpp src/math_prob/math_prob.cpp)