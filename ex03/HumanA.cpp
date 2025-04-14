#include "HumanA.hpp"

HumanA::HumanA(const std::string& name, Weapon &weapon) : name(name), weapon(weapon)
{
    std::cout << name << " Took a " << weapon.getType() << std::endl;
}

HumanA::~HumanA()
{
    std::cout << name << " is dead." << std::endl;
}

void HumanA::setWeapon(Weapon &weapon)
{
    this->weapon = weapon;
}

void HumanA::attack() const
{
    std::cout << name << " Attacked with " << weapon.getType() << std::endl;
}
