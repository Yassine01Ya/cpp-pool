#include "Harl.hpp"

int main(int c, char **v)
{
    if (c < 2)
    {
        std::cout << "Usage: " << v[0] << " <level> .. <level>" << std::endl;
        return 1;
    }
    Harl harl;
    for (int i = 1; i < c; i++)
        harl.complain(v[i]);
}