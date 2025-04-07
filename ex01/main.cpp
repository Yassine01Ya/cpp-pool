#include "PhoneBook.hpp"

int main()
{
    PhoneBook _phonelist;
    std::string input;

    while (true)
    {
        std::cout << "ENTER A COMMAND: ";
        std::getline(std::cin, input);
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