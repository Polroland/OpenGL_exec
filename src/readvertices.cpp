#include "vertexReader.hpp"
#include <string>

std::vector<float> loadVertices(const std::string& path) {
    std::ifstream in(path);
    if (!in) {
        eprintln("can not open file: {}",path);
    }
    

    std::vector<float> data;
    std::string line;
    int lineNo;
    while (std::getline(in, line)) {
        lineNo += 1;
        // only allow head comments
        if (line.find("#") == 0) {
            continue;
        }
        std::istringstream iss(line);
        std::string num;
        while (iss >> num) {
            float v = compate(num);
            data.push_back(v);
            // println("DEBUG: v = {} line = {}",v,lineNo);
        }
    }
    return data;
}

// 暂时性的兼容 f 数据
float compate(std::string& data) {
    if (data.empty()) {
        eprintln("data is empty");
    }
    if (data.back() == 'f') {
        data.pop_back();
    }
    return std::stof(data);
}