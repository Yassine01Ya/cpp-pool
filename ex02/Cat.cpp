#include "Cat.hpp"

Cat::Cat()
{
    type = "Cat";
    brain = new Brain("Cat idea ");
    std::cout << "Constructor for Cat called\n";
}
Cat::Cat(const Cat &cat) : AAnimal(cat)
{
    brain = new Brain(*cat.brain);
    std::cout << "Copy Constructor for Cat called\n";
}
Cat &Cat::operator=(const Cat &cat)
{
    if (this != &cat)
    {
        delete brain;
        brain = new Brain(*cat.brain);
    }
    std::cout << "Copy Constructor for Cat called\n";
    return *this;
}
Cat::~Cat()
{
    delete brain;
    std::cout << "Destructor for Cat called\n";
}
void Cat::makeSound() const
{
    std::cout << "meaw meaw..";
}