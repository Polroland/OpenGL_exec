#pragma once

#include <fstream>
#include <sstream>
#include <string>
#include <vector>
#include "input.hpp"

std::vector<float> loadVertices(const std::string& path);

// tools function
float compate(std::string& data);