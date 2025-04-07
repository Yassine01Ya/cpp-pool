#include <iostream>

void upper(char *str)
{
    for (int i = 0;str && str[i]; i++)
        std::cout << (char)std::toupper(str[i]);
}
int main(int c, char**v)
{
    if (c < 2)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
        return 0;
    }
    for (int i = 1; v[i]; i++)
        upper(v[i]);
    std::cout << std::endl;
    return 0;
}