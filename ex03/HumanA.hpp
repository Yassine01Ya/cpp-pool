#pragma once

#include "Weapon.hpp"

class HumanA
{
private:
    std::string name;
    Weapon& weapon;
    HumanA();

public:
    HumanA(const std::string& name, Weapon& weapon);
    ~HumanA();
    void    setWeapon(Weapon& weapon);
    void attack() const;
};
