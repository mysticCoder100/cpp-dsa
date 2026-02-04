cmake_minimum_required(VERSION 3.10)
project(Learn)
if (MSVC)
    add_compile_options(/W4) # For Visual Studio compiler
else ()
    add_compile_options(-Wall -Wextra -Wpedantic) # For GCC (MinGW)
endif ()

set(CH01_SOURCES
        src/ch01_overview/demo.cpp
        src/ch01_overview/IntCell.cpp
)
set(CH03_SOURCES
        src/ch03_lists_stacks_queues/List.cpp
        src/ch03_lists_stacks_queues/queue.cpp
        src/ch03_lists_stacks_queues/stack.cpp
)

add_executable(Learn src/main.cpp ${CH01_SOURCES} ${CH03_SOURCES})

target_include_directories(Learn PRIVATE src)
