cmake_minimum_required(VERSION 3.16.0)

project(OpenGE VERSION 0.0.1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# TARGET DEFINITIONS
set(CORE_SOURCES
    src/core/core.cpp
)

# COMPILATION TARGETS
add_library(OpenGE STATIC
    ${CORE_SOURCES}
)

# HEADERS
target_include_directories(OpenGE PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)
