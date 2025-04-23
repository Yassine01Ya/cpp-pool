#include "Cat.hpp"

Cat::Cat()
{
    type = "Cat";
    brain = new Brain("Cat idea ");
    std::cout << "Constructer for " << getType() << " Called" << std::endl;
}

Cat::Cat(const Cat &cat) : Animal(cat)
{
    brain = new Brain(*cat.brain);
    std::cout << "Copy Constructer for Cat Called" << std::endl;

}

Cat &Cat::operator=(const Cat &cat)
{
    if (this != &cat)
    {
        delete brain;
        brain = new Brain(*cat.brain);
    }
    std::cout << "Copy assignment for Cat Called" << std::endl;
    return *this;
}

Cat::~Cat()
{
    delete brain;
    std::cout << "Destructer for " << type << " Called" << std::endl;
}

void Cat::makeSound() const
{
    std::cout << "meaw meaw.." << std::endl;
}
