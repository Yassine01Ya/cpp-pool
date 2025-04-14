#include "Harl.hpp"

int main(int c, char **v)
{
    if (c != 2)
    {
        std::cout << "Usage: " << v[0] << " <level>" << std::endl;
        return 1;
    }
    Harl harl;
    harl.complain(v[1]);
}