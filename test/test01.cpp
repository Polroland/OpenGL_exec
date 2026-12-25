#include "vertexReader.hpp"

#include <filesystem>
#include <fstream>
#include <vector>

int main() {
    const auto test_file =
        std::filesystem::temp_directory_path() / "opengl_exec_test_vertices.txt";

    {
        std::ofstream out(test_file);
        out << "1.0 2.5 3.0\n";
        out << "# this line is a comment\n";
        out << "4 -5.5\n";
    }
    println("OK here");
    const std::vector<float> actual = loadVertices(test_file.string());
    std::filesystem::remove(test_file);

    const std::vector<float> expected = {1.0f, 2.5f, 3.0f, 4.0f, -5.5f};
    return actual == expected ? 0 : 1;
}
