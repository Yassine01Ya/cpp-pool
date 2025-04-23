#include "Dog.hpp"

Dog::Dog()
{
    type = "Dog";
    brain = new Brain("Dog idea ");
    std::cout << "Constructor for " << type << " called\n";
}
Dog::Dog(const Dog &dog) : AAnimal(dog)
{
    brain = new Brain(*dog.brain);
    std::cout << "Copy Constructor for " << type << " called\n";
}
Dog &Dog::operator=(const Dog &dog)
{
    if (this != &dog)
    {
        delete brain;
        brain = new Brain(*dog.brain);
    }
    std::cout << "Copy Constructor for " << type << " called\n";
    return *this;
}
Dog::~Dog()
{
    delete brain;
    std::cout << "Destructor for " << type << " called\n";
}
void Dog::makeSound() const
{
    std::cout << "how how.." << std::endl;
}