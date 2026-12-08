cmake_minimum_required(VERSION 3.20)
project(sashac)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

set(sashac-core-src
    src/lexer.cpp
)

add_library(sashac-core STATIC ${sashac-core-src})
target_include_directories(sashac-core PRIVATE include)
add_executable(sashac src/main.cpp)
target_include_directories(sashac PRIVATE include)
target_link_libraries(sashac PRIVATE sashac-core)

if(MSVC)
    target_compile_options(sashac PRIVATE /W4 /WU)
else()
    target_compile_options(sashac PRIVATE -Wall -Wextra -Werror)
endif()
