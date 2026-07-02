cmake_minimum_required(VERSION 3.16.0)
project(OpenGE VERSION 0.0.1 LANGUAGES CXX C)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

option(OPENGE_BACKEND_VULKAN "Use Vulkan backend" OFF)

# DEPENDENCIES
include(FetchContent)

# TARGET DEFINITIONS
set(CORE_SOURCES
    src/core/core.cpp
    src/core/window.cpp
    src/core/projectPath.cpp
)
set(DEBUG_SOURCES
    src/debug/console.cpp
)

if(OPENGE_BACKEND_VULKAN)
    set(RENDERING_SOURCES
    
    )
else()
    set(RENDERING_SOURCES
        src/rendering/OpenGL/backend.cpp

        src/rendering/OpenGL/VBO.cpp
        src/rendering/OpenGL/VAO.cpp
        src/rendering/OpenGL/EBO.cpp
        src/rendering/OpenGL/UBO.cpp
        src/rendering/OpenGL/render.cpp
        src/rendering/OpenGL/shader.cpp
    )
endif()

# COMPILATION TARGETS
add_library(OpenGE STATIC
    ${CORE_SOURCES}
    ${DEBUG_SOURCES}
    ${RENDERING_SOURCES}

    dependencies/glad.c
)

# HEADERS
target_include_directories(OpenGE PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
    ${CMAKE_CURRENT_SOURCE_DIR}/dependencies
)








# OpenGL - provided by the system/driver, just need to locate it
find_package(OpenGL REQUIRED)

# GLFW - fetched and built from source
FetchContent_Declare(
    glfw
    GIT_REPOSITORY https://github.com/glfw/glfw.git
    GIT_TAG 3.4
)

# Don't build GLFW's docs/tests/examples, we only want the library
set(GLFW_BUILD_DOCS OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_TESTS OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(glfw)

# LINK LIBRARIES
target_link_libraries(OpenGE PUBLIC
    OpenGL::GL
    glfw
)



# COMPILATION

if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    set(CMAKE_BUILD_TYPE Release CACHE STRING "Build type" FORCE)
    set_property(CACHE CMAKE_BUILD_TYPE PROPERTY STRINGS "Debug" "Release" "RelWithDebInfo" "MinSizeRel")
else()
    target_compile_definitions(OpenGE PRIVATE OPENGE_TEST_BUILD)
endif()

set_target_properties(OpenGE PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin"
)