#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal()
{
    type = "WrongAnimal";
    std::cout << "Constructer for Animal called" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &wrongAnimal)
{
    type = wrongAnimal.type;
}

WrongAnimal &WrongAnimal::operator=(const WrongAnimal &wrongAnimal)
{
    (void)wrongAnimal;
    std::cout << "Copy assignment for Animal called" << std::endl;
    return *this;
}
WrongAnimal::~WrongAnimal()
{
    std::cout << "Destructer for Animal called" << std::endl;
}

std::string WrongAnimal::getType() const
{
    return type;
}

void WrongAnimal::makeSound() const
{
    std::cout << "Every animal has a voice" << std::endl;
}
