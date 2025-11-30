#include "Dog.hpp"

Dog::Dog()
{
    type = "Dog";
    std::cout << "Constructer for " << getType() << " Called" << std::endl;
}

Dog::Dog(const Dog &dog) : Animal(dog)
{
}

Dog &Dog::operator=(const Dog &dog)
{
    (void)dog;
    std::cout << "Copy assignment for Dog Called" << std::endl;
    return *this;
}
Dog::~Dog()
{
    std::cout << "Destructer for " << type << " Called" << std::endl;
}

void Dog::makeSound() const 
{
    std::cout << "how how.." << std::endl;
}
