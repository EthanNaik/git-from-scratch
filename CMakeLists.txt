cmake_minimum_required(VERSION 3.31)

project(GitFromScratch)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(git 
    src/main.cpp
    src/commands/init.cpp
)