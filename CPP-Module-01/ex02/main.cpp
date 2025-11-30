#include <iostream>
#include <string>

int main()
{
    std::string str = "HI THIS IS BRAIN";
    std::string *stringPTR = &str;
    std::string &stringREF = str;

    std::cout << "Memory Addresses:" << std::endl;
    std::cout << ". Address of str:			" << "[" << &str << "]"
              << std::endl;
    std::cout << ". Address of stringPTR:			" << "[" << stringPTR << "]"
              << std::endl;
    std::cout << ". Address of stringREF:			" << "[" << &stringREF
              << "]" << std::endl;

    std::cout << "\nValue:" << std::endl;
    std::cout << ". Value of str:				" << str << std::endl;
    std::cout << ". Value of stringPTR:			" << *stringPTR << std::endl;
    std::cout << ". Value of stringREF:			" << stringREF << std::endl;
    return 0;
}