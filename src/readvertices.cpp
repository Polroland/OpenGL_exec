#include "vertexReader.hpp"

std::vector<float> loadVertices(const std::string& path) {
    std::ifstream in(path);
    if (!in) {
        eprintln("can not open file: {}",path);
    }

    std::vector<float> data;
    std::string line;
    int lineNo = 0;
    while (std::getline(in, line)) {
        lineNo += 1;
        // remove comments
        auto hash = line.find('#');
        if (hash != std::string::npos) line = line.substr(0, hash);

        std::istringstream iss(line);
        float v;
        while (iss >> v) data.push_back(v);
    }
    return data;
}