#pragma once 

#include <iostream>

class Fixed
{
private:
    int fixedPoint;
    static const int fraction = 8;
public:
    Fixed();
    Fixed(const Fixed& fixed);
    Fixed& operator=(const Fixed& fixed);
    ~Fixed();
    int getRawBits() const;
};
