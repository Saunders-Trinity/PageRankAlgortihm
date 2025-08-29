cmake_minimum_required(VERSION 3.27)
project(PageRank)

set(CMAKE_CXX_STANDARD 17)

add_executable(PageRank main.cpp
      adjacencyList.h
        test.cpp)
