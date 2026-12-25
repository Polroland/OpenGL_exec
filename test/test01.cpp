#include "vertexReader.hpp"

int main() {
    const char* data_path = "D:\\ZZZfile\\Files_Dev\\OpenGL\\res\\data\\vertexdata.txt";
    auto res = loadVertices(data_path);
    int cnt = 0;
    println("It is alive");
    for (float data: res) {
        if (cnt % 5 == 0) {
            print("\n");
        }
        cnt += 1;
        print("{}  ",data);
    }
}
