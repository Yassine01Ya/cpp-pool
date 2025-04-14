#include "HumanB.hpp"

HumanB::HumanB(const std::string &name): name(name), weapon(NULL) {}

HumanB::~HumanB() 
{
    std::cout << name << " is dead." << std::endl;
}

void HumanB::setWeapon(Weapon &weapon)
{
    this->weapon = &weapon;
}

void HumanB::attack() const
{
    if (weapon != NULL)
    {
        std::cout << name << " Attacked with " << weapon->getType() << std::endl;
    }
}
