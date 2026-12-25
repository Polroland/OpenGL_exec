#include <GLFW/glfw3.h>
#include "input.hpp"

GLFWwindow* opengl_init() {
    glfwInit();
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    if (!glfwInit()) {
        eprintln("glfwInit failed");
        exit(-1);
    }
    
    GLFWwindow *window = glfwCreateWindow(800, 600, "OpenGL_exec", nullptr, nullptr);
    if (!window) {
        eprintln("glfwCreateWindow failed");
        exit(-1);
    }
    glfwMakeContextCurrent(window);
    return window;
}

void opengl_settings(GLFWwindow* window);

int main() {
    GLFWwindow* window = opengl_init();


    while (!glfwWindowShouldClose(window)) {
        glClearColor(0.1f, 0.2f, 0.4f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwDestroyWindow(window);
    glfwTerminate();
    return 0;
}