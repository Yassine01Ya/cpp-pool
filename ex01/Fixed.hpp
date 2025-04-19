#pragma once 

#include <iostream>
#include <iomanip>
#include <cmath>

class Fixed
{
private:
    int fixedPoint;
    static const int fraction = 8;
public:
    Fixed();
    Fixed(const Fixed& fixed);
    Fixed(const int value);
    Fixed(const float value);
    Fixed& operator=(const Fixed& fixed);
    ~Fixed();
    int getRawBits() const;
    float toFloat() const;
    int toInt() const;
};

std::ostream& operator<<(std::ostream& out, const Fixed& f);