#include "PhoneBook.hpp"

int main()
{
    PhoneBook _phonelist;
    std::string input;

    while (true)
    {
        std::cout << "ENTER A COMMAND: ";
        std::getline(std::cin, input);
        if (std::cin.eof())
        {
            std::cin.clear();
            clearerr(stdin);
        }
        if (input == "ADD")
            _phonelist.ADD();
        else if (input == "SEARCH")
            _phonelist.SEARCH();
        else if (input == "EXIT")
            break;
        else
            std::cout << "Enter a valid command"
                      << std::endl;
    }
}