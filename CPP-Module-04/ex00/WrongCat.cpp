#include "WrongCat.hpp"

WrongCat::WrongCat()
{
    type = "WrongCat";
    std::cout << "Constructer for " << type << "Called" << std::endl;
}

WrongCat::WrongCat(const WrongCat &wrongCat) : WrongAnimal(wrongCat)
{
}

WrongCat &WrongCat::operator=(const WrongCat &wrongCat)
{
    (void)wrongCat;
    std::cout << "Copy assignment " << type << "Called" << std::endl;
    return *this;
}

WrongCat::~WrongCat()
{
    std::cout << "for " << type << "Called" << std::endl;
}

void WrongCat::makeSound() const
{
    std::cout << "meaw meaw.." << std::endl;
}
