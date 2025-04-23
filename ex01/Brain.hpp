#pragma once
#include <iostream>

class Brain
{
protected:
    std::string ideas;

public:
    Brain(std::string idea);
    Brain(const Brain& brain);
    Brain& operator=(const Brain& brain);
    ~Brain();
};