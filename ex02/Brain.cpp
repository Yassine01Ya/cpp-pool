#include "Brain.hpp"

Brain::Brain(const std::string &idea)
{
    for (unsigned int i = 0; i < sizeof(ideas) / sizeof(std::string); i++)
        ideas[i] = "Brain thinking about " + idea;
    std::cout << "Constructer for Brain Called" << std::endl;
}
Brain::Brain(const Brain &brain)
{
    for (unsigned int i = 0; i < sizeof(ideas) / sizeof(std::string); i++)
        ideas[i] = brain.ideas[i];
}
Brain &Brain::operator=(const Brain &brain)
{
    if (this != &brain)
    {
        for (unsigned int i = 0; i < sizeof(ideas) / sizeof(std::string); i++)
            ideas[i] = brain.ideas[i];
    }
    return *this;
}
Brain::~Brain()
{
    std::cout << "Destructor for Brain called\n";
}
