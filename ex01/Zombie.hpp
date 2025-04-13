#pragma once

#include <iostream>
#include <string>
#include <stdlib.h>

class Zombie
{
  private:
    std::string name;

  public:
    Zombie();
    Zombie(std::string name);
    ~Zombie();
    void announce();
    void SetZombieName(std::string name);
};

Zombie *zombieHorde(int N, std::string name);