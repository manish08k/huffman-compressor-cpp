cmake_minimum_required(VERSION 3.14)
project(HuffmanCompressor CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(huff
    main.cpp
    Huffman.cpp
    FileHandler.cpp
    utils.cpp
)

target_compile_options(huff PRIVATE
    -Wall -Wextra -O2
)
