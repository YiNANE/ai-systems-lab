cmake_minimum_required(VERSION 3.16)
project(day2_vec_ops LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(vec_app main.cpp math_ops.cpp)
