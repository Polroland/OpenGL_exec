cmake_minimum_required(VERSION 3.16)
project(opengl_exec LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
# --------- find packages && add dependences ----------
find_package(fmt QUIET)
find_package(OpenGL REQUIRED)
add_subdirectory(dependences/glfw)
if(NOT fmt_FOUND)
    message(STATUS "System fmt not found, using bundled fmt")
    add_subdirectory(dependences/fmt)
    # 如果子目录里的目标名不是 fmt::fmt，需要手动 alias：
    # add_library(fmt::fmt ALIAS fmt)
endif()
# ---------- other part compile into a lib ----------------
add_library(opengl_exec_core STATIC
    src/readvertices.cpp
)
target_include_directories(opengl_exec_core PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)
target_link_libraries(opengl_exec_core PUBLIC
    fmt::fmt
)

# ----------- main -------------
add_executable(main
    src/main.cpp
)

target_link_libraries(main PRIVATE
    opengl_exec_core
    OpenGL::GL
    glfw
)

# ------------ test --------------
include(CTest)
if(BUILD_TESTING)
    add_executable(test01
        test/test01.cpp
    )
    target_link_libraries(test01 PRIVATE
        opengl_exec_core
    )
    add_test(NAME test01 COMMAND test01)
endif()
