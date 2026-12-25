cmake_minimum_required(VERSION 3.16)
project(opengl_exec)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(main
    src/main.cpp
    src/readvertices.cpp
)

# add head file
target_include_directories(main PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

# add dependences
add_subdirectory(dependences/glfw)


# add packages
find_package(fmt REQUIRED)
find_package(OpenGL REQUIRED)

target_link_libraries(main PRIVATE
    fmt::fmt
    OpenGL::GL
    glfw
)
