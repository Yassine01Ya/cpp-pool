#include "Dog.hpp"

Dog::Dog()
{
    type = "Dog";
    brain = new Brain("Dog idea ");
    std::cout << "Constructer for " << getType() << " Called" << std::endl;
}

Dog::Dog(const Dog &dog) : Animal(dog)
{
    brain = new Brain(*dog.brain);
    std::cout << "Copy Constructer for Dog Called" << std::endl;

}

Dog &Dog::operator=(const Dog &dog)
{
    if (this != &dog)
    {
        delete brain;
        brain = new Brain(*dog.brain);
    }
    std::cout << "Copy assignment for Dog Called" << std::endl;
    return *this;
}
Dog::~Dog()
{
    delete brain;
    std::cout << "Destructer for " << type << " Called" << std::endl;
}

void Dog::makeSound() const
{
    std::cout << "how how.." << std::endl;
}
