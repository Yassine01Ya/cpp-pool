#include "PhoneBook.hpp"

bool PhoneBook::check_empty(const std::string &str) const
{
    for (size_t i = 0; i < str.length(); i++)
    {
        if (str[i] > 32)
            return (true);
    }
    return (false);
}

bool PhoneBook::check_empty_and_digit(const std::string &str) const
{
    for (size_t i = 0; i < str.size(); i++)
        if (!std::isdigit(str[i]))
            return false;
    return (!str.empty());
}

PhoneBook::PhoneBook()
{
    curr_index = 0;
}

void PhoneBook::ADD()
{
    std::string tmp;
    Contact TmpContact;
    std::cout << "Enter your first name: ";
    std::getline(std::cin, tmp);
    if (!check_empty(tmp))
    {
        std::cout << "Please enter a valid first name" << std::endl;
        return;
    }
    TmpContact.SetFirstName(tmp);
    std::cout << "Enter your last name: ";
    std::getline(std::cin, tmp);
    if (!check_empty(tmp))
    {
        std::cout << "Please enter a valid last name" << std::endl;
        return;
    }
    TmpContact.SetLastName(tmp);
    std::cout << "Enter your nickname: ";
    std::getline(std::cin, tmp);
    if (!check_empty(tmp))
    {
        std::cout << "Please enter a valid nickname" << std::endl;
        return;
    }
    TmpContact.SetNickName(tmp);
    std::cout << "Enter your phone number: ";
    std::getline(std::cin, tmp);
    if (!check_empty_and_digit(tmp))
    {
        std::cout << "Please enter a valid phone number" << std::endl;
        return;
    }
    TmpContact.SetPhoneNumber(tmp);
    std::cout << "Enter your darkest secret: ";
    std::getline(std::cin, tmp);
    if (!check_empty(tmp))
    {
        std::cout << "Please enter a valid darkest secret" << std::endl;
        return;
    }
    TmpContact.SetDarkestSecret(tmp);
    contacts[curr_index % 8] = TmpContact;
    curr_index++;
    // std::cout << contacts[curr_index].GetFirstName() <<
    // std::endl; std::cout <<
    // contacts[curr_index].GetLastName() << std::endl;
    // std::cout << contacts[curr_index].GetNickName() <<
    // std::endl; std::cout <<
    // contacts[curr_index].GetPhoneNumber() << std::endl;
    // std::cout << contacts[curr_index].GetDarkestSecret()
    // << std::endl;
}

void PhoneBook::SEARCH() const
{
    std::string tmp;
    if (curr_index == 0)
    {
        std::cout << "No Contact To Display" << std::endl;
        return;
    }

    // std::cout << "|" << std::setw(10) << "index" << "|";
    // std::cout << std::setw(10) << "first name" << "|";
    // std::cout << std::setw(10) << "last name" << "|";
    // std::cout << std::setw(10) << "nickname" << "|"
    //           << std::endl;
    for (size_t i = 0; i < curr_index && i < 8; i++)
    {
        std::cout << "|" << std::setw(10) << i << "|";
        if (contacts[i].GetFirstName().size() < 10)
        {
            std::cout << std::setw(10) << contacts[i].GetFirstName() << "|";
        }
        else
        {

            std::cout << contacts[i].GetFirstName().substr(0, 9) << "."
                      << "|";
        }
        if (contacts[i].GetLastName().size() < 10)
        {
            std::cout << std::setw(10) << contacts[i].GetLastName() << "|";
        }
        else
        {

            std::cout << contacts[i].GetLastName().substr(0, 9) << "."
                      << "|";
        }
        if (contacts[i].GetNickName().size() < 10)
        {
            std::cout << std::setw(10) << contacts[i].GetNickName() << "|"
                      << std::endl;
        }
        else
        {

            std::cout << contacts[i].GetNickName().substr(0, 9) << "."
                      << "|" << std::endl;
        }
    }
    std::cout << "enter a valid index: ";
    std::getline(std::cin, tmp);
    if (!check_empty_and_digit(tmp))
    {
        std::cout << "Enter a valid number because you entered: [" << tmp << "]"
                  << std::endl;
        return;
    }
    size_t index = std::strtoul(tmp.c_str(), NULL, 10);
    if (index >= 8 || index >= curr_index)
    {
        std::cout << "invalid index. Please enter a number "
                     "less than "
                  << curr_index << std::endl;
        return;
    }
    std::cout << "First name: " << contacts[index].GetFirstName()
              << "\nLast name: " << contacts[index].GetLastName()
              << "\nNickname: " << contacts[index].GetNickName()
              << "\nPhone number: " << contacts[index].GetPhoneNumber()
              << "\nDarkest secret: " << contacts[index].GetDarkestSecret()
              << std::endl;
}