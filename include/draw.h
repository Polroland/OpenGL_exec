#pragma once 

#include <vector>

class Draw
{
public:
    Draw();
    void draw();
    ~Draw();

private:
    unsigned int EBO, VAO, element_cnt;
    std::vector<unsigned int> VBOs;
};
