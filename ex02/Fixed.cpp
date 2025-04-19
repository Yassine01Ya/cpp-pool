#include "Fixed.hpp"

Fixed::Fixed() : fixedPoint(0)
{
}

Fixed::Fixed(const Fixed &fixed)
{
    *this = fixed;
}

Fixed::Fixed(const int value)
{
    fixedPoint = value << fraction;
}

Fixed::Fixed(const float value)
{
    fixedPoint = roundf(value * (1 << fraction));
}

float Fixed::toFloat() const
{
    return ((float)fixedPoint / (1 << this->fraction));
    return (float)(fixedPoint >> fraction);
}

int Fixed::toInt() const
{
    return (fixedPoint >> fraction);
}

Fixed &Fixed::operator=(const Fixed &fixed)
{
    if (&fixed == this)
        return *this;
    fixedPoint = fixed.getRawBits();
    return *this;
}

Fixed::~Fixed()
{
}

int Fixed::getRawBits() const
{
    return fixedPoint;
}

bool Fixed::operator>(const Fixed &f)
{
    if (this == &f)
        return false;
    return toFloat() > f.toFloat();
}

bool Fixed::operator<(const Fixed &f)
{
    if (this == &f)
        return false;
    return toFloat() < f.toFloat();
}

bool Fixed::operator<=(const Fixed &f)
{
    if (this == &f)
        return true;
    return toFloat() <= f.toFloat();
}

bool Fixed::operator>=(const Fixed &f)
{
    if (this == &f)
        return true;
    return toFloat() >= f.toFloat();
}

bool Fixed::operator==(const Fixed &f)
{
    if (this == &f)
        return true;
    return toFloat() == f.toFloat();
}

bool Fixed::operator!=(const Fixed &f)
{
    if (this == &f)
        return false;
    return toFloat() != f.toFloat();
}

Fixed &Fixed::operator+(const Fixed &f)
{
    fixedPoint += f.fixedPoint;
    return *this;
}

Fixed &Fixed::operator-(const Fixed &f)
{
    fixedPoint -= f.fixedPoint;
    return *this;
}

Fixed &Fixed::operator*(const Fixed &f)
{
    long a = fixedPoint;
    long b = f.fixedPoint;
    long res = a * b;
    fixedPoint = res >> fraction;
    return *this;
}

Fixed &Fixed::operator/(const Fixed &f)
{
    long a = fixedPoint << fraction;
    long b = f.fixedPoint;
    long res = a / b;
    fixedPoint = res;
    return *this;
}

Fixed &Fixed::operator++()
{
    fixedPoint++;
    return *this;
}

Fixed &Fixed::operator--()
{
    fixedPoint--;
    return *this;
}

Fixed Fixed::operator++(int)
{
    Fixed tmp(*this);
    fixedPoint++;
    return tmp;
}

Fixed Fixed::operator--(int)
{
    Fixed tmp(*this);
    fixedPoint--;
    return tmp;
}

std::ostream &operator<<(std::ostream &out, const Fixed &f)
{
    out << f.toFloat();
    return out;
}

Fixed &Fixed::min(Fixed &a, Fixed &b)
{
    float afloat, bfloat;
    afloat = a.toFloat();
    bfloat = b.toFloat();
    if (afloat <= bfloat)
        return a;
    return b;
}

const Fixed &Fixed::min(const Fixed &a, const Fixed &b)
{
    float afloat, bfloat;
    afloat = a.toFloat();
    bfloat = b.toFloat();
    if (afloat <= bfloat)
        return a;
    return b;
}

Fixed &Fixed::max(Fixed &a, Fixed &b)
{
    float afloat, bfloat;
    afloat = a.toFloat();
    bfloat = b.toFloat();
    if (afloat >= bfloat)
        return a;
    return b;
}

const Fixed &Fixed::max(const Fixed &a, const Fixed &b)
{
    float afloat, bfloat;
    afloat = a.toFloat();
    bfloat = b.toFloat();
    if (afloat >= bfloat)
        return a;
    return b;
}
