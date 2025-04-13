#include "HumanB.hpp"

HumanB::HumanB(std::string name)
{
    this->name = name;
    weapon = NULL;
    if (weapon != NULL)
        std::cout << name << " Took a " << weapon->getType() << std::endl;

}

HumanB::~HumanB()
{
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
