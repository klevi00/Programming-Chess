# --- Progetto ---
cmake_minimum_required(VERSION 3.20)
project(Altair_Engine LANGUAGES CXX)
enable_testing()

# --- Impostazioni globali --- 
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# --- Libreria del motore --- 
add_library(altair_core src/square.cpp src/bitboard.cc)
target_compile_options(altair_core
    PRIVATE 
        -Wall
        -Wextra
        -Wpedantic    
)
target_include_directories(altair_core PUBLIC src)

# -- Eseguibile del motore 
add_executable(engine src/main.cpp)
target_compile_options(engine
    PRIVATE 
        -Wall
        -Wextra
        -Wpedantic    
)
target_link_libraries(engine PRIVATE altair_core)

# -- Test --

add_executable(tests tests/test_main.cpp)
target_compile_options(tests
    PRIVATE 
        -Wall
        -Wextra
        -Wpedantic    
)

target_link_libraries(tests PRIVATE altair_core)
add_test(NAME square_tests COMMAND tests)


