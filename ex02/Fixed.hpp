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
    bool operator<(const Fixed& f);
    bool operator>(const Fixed& f);
    bool operator>=(const Fixed& f);
    bool operator<=(const Fixed& f);
    bool operator==(const Fixed& f);
    bool operator!=(const Fixed& f);
    Fixed& operator+(const Fixed& f);
    Fixed& operator-(const Fixed& f);
    Fixed& operator*(const Fixed& f);
    Fixed& operator/(const Fixed& f);
    Fixed operator++(int);
    Fixed operator--(int);
    Fixed& operator++();
    Fixed& operator--();
    static Fixed& min(Fixed& a, Fixed& b);//TODO
    static const Fixed& min(const Fixed& a,const Fixed& b);//TODO
    static Fixed& max(Fixed& a, Fixed& b);//TODO
    static const Fixed& max(const Fixed& a,const Fixed& b);//TODO
};

std::ostream& operator<<(std::ostream& out, const Fixed& f);
