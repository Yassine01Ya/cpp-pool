#include "Weapon.hpp"

Weapon::Weapon(std::string name)
{
    this->WeaponType = name;
}

Weapon::~Weapon()
{
}

const std::string &Weapon::getType() const
{
    return WeaponType;
}

void Weapon::setType(std::string TypeSet)
{
    WeaponType = TypeSet;
}
