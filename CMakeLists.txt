cmake_minimum_required(VERSION 3.20)

project(SwarmIntelligence LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(raylib CONFIG REQUIRED)

add_executable(SwarmIntelligence
    src/main.cpp
)

target_link_libraries(SwarmIntelligence
    PRIVATE raylib
)
