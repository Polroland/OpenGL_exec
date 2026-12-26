#include <GLFW/glfw3.h>
// include files
#include "input.hpp"
#include "vertexReader.hpp"
// other header files
#include <vector>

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

    std::vector<float> vertices = loadVertices("../res/data/vertexdata.txt");
    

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