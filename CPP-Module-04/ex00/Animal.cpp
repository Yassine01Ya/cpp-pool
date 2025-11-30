#include "Animal.hpp"

Animal::Animal()
{
    type = "Animal";
    std::cout << "Constructer for Animal called" << std::endl;
}

Animal::Animal(const Animal &animal)
{
    type = animal.type;
}

Animal &Animal::operator=(const Animal &animal)
{
    (void)animal;
    std::cout << "Copy assignment for Animal called" << std::endl;
    return *this;
}

Animal::~Animal()
{
    std::cout << "Destructer for Animal called" << std::endl;
}

std::string Animal::getType() const
{
    return type;
}

void Animal::makeSound() const
{
    std::cout << "Every Animal has a voice" << std::endl;
}