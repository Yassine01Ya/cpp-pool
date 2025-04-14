#include "ft_replace.hpp"

std::string ft_replace(const std::string &data, const std::string &to_find,
                       const std::string &to_replace)
{
    if (!to_find.length() || !data.length())
        return data;
    std::string result;
    size_t lastFind = 0;
    size_t current = 0;
    for (; (current = data.find(to_find, lastFind)) != std::string::npos;
         lastFind = current + to_find.length())
    {
        result += data.substr(lastFind, current - lastFind);
        result += to_replace;
    }
    result += data.substr(lastFind);
    return result;
}
