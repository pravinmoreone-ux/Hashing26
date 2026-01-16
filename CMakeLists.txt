cmake_minimum_required(VERSION 4.0)
project(Hashing26)

set(CMAKE_CXX_STANDARD 26)

add_executable(Hashing26 main.cpp
        "Hash function.cpp"
        "hash template.cpp"
        "hash for Custom Types.cpp"
        "hash set.cpp"
        unordered_map.cpp)
