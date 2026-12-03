cmake_minimum_required(VERSION 3.20)
project(Altair_Engine LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
add_executable(engine src/main.cpp)
target_compile_options(engine
    PRIVATE 
        -Wall
        -Wextra
        -Wpedantic    
)
add_library(altair_core src/square.cpp)

target_compile_options(altair_core
    PRIVATE 
        -Wall
        -Wextra
        -Wpedantic    
)
target_include_directories(altair_core PUBLIC src)
target_link_libraries(engine PRIVATE altair_core)
