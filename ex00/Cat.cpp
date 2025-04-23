#include "Cat.hpp"

Cat::Cat()
{
    type = "Cat";
    std::cout << "Constructer for " << getType() << " Called" << std::endl;
}

Cat::Cat(const Cat &cat) : Animal(cat)
{
}

Cat &Cat::operator=(const Cat &cat)
{
    (void)cat;
    std::cout << "Copy assignment for Cat Called" << std::endl;
    return *this;
}

Cat::~Cat()
{
    std::cout << "Destructer for " << type << " Called" << std::endl;
}

void Cat::makeSound() const
{
    std::cout << "meaw meaw.." << std::endl;
}
