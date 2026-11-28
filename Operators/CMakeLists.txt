cmake_minimum_required(VERSION 3.28)

project(Hello CXX)

add_executable(Hello Main.cpp)

target_compile_features(Hello PRIVATE cxx_std_20)