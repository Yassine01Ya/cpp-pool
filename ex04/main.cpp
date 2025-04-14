#include "ft_replace.hpp"

int main(int c, char **v)
{
    if (c != 4)
    {
        std::cerr << "Usage: " << v[0] << " <filname> <to find> <to replace>"
                  << std::endl;
        return 1;
    }
    std::string replacedData;
    {
        std::ifstream inputFile(v[1]);
        if (!inputFile.is_open())
        {
            std::cerr << "Error: cannot open this file :" << v[1] << std::endl;
            return 1;
        }
        std::string data;
        do
        {
            char buff[BUFF_SIZE];
            size_t count = inputFile.read(buff, BUFF_SIZE -1).gcount();
            buff[count] = 0;
            data += buff;

        } while (!inputFile.eof());
        replacedData = ft_replace(data, v[2], v[3]);
    }
    std::string outFileName = v[1] + std::string(".replace");
    std::ofstream outputFile(outFileName.c_str());
    outputFile << replacedData;
    return 0;
}