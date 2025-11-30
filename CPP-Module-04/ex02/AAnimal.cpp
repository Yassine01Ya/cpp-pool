#include "AAnimal.hpp"

AAnimal::AAnimal()
{
    type = "Animal";
    std::cout << "Constructor for " << type << " called\n";
}
AAnimal::AAnimal(const AAnimal &animal)
{
    type = animal.type;
    std::cout << "Copy Constructor for " << type << " called\n";
}
AAnimal &AAnimal::operator=(const AAnimal &animal)
{
    (void)animal;
    std::cout << "Copy Assignemnt for " << type << " called\n";
    return *this;
}
AAnimal::~AAnimal()
{
    std::cout << "Destructor for " << type << " called\n";
}
std::string AAnimal::getType() const
{
    return type;
}
void AAnimal::makeSound() const
{
    std::cout << "Every Animal has a voice" << std::endl;
}