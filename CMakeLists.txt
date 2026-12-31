cmake_minimum_required(VERSION 3.20)

project(Primes LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(Primes
	src/main.cpp
)

