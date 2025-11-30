#include "Zombie.hpp"

int main(int c, char**v)
{
    if (c != 3)
    {
        std::cout << "Bad Arguments" << std::endl;
        return 1;
    }
    int ZombieCount = atoi(v[1]);
    if (ZombieCount == 0)
    {
        std::cout << "you have to enter at least one zombie" << std::endl;
        return 1;
    } 
    if (ZombieCount < 0)
    {
        std::cout << "you have to enter a positive number of zombies" << std::endl;
        return 1;
    }
    std::string name = v[2];
    if(name.length() == 0)
    {
        std::cout << "you have to enter a name of zombie" << std::endl;
        return 1;
    }
    Zombie *horde = zombieHorde(ZombieCount, name);
    for(int i = 0; i < ZombieCount; i++)
        horde[i].announce();
    delete [] horde;
    return 0;
}