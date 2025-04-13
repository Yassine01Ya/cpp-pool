#pragma once

#include <iostream>
#include <string>

class Weapon
{
private:
    std::string WeaponType;
public:
    Weapon(std::string);
    ~Weapon();
    const std::string &getType() const;
    void setType(std::string TypeSet);
};
