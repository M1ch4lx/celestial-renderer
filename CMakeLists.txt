
cmake_minimum_required(VERSION 3.21)

project(MyEngine
    VERSION 0.1.0
    LANGUAGES C CXX
)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Dependencies
find_package(Vulkan REQUIRED)
find_package(glfw3 CONFIG REQUIRED)
find_package(glm CONFIG REQUIRED)

# Executable
add_executable(MyEngine
    src/main.cpp
)

# Include directories
target_include_directories(MyEngine PRIVATE
    "${CMAKE_CURRENT_SOURCE_DIR}/include"
)

# Libraries
target_link_libraries(MyEngine PRIVATE
    Vulkan::Vulkan
    glfw
    glm::glm
)
