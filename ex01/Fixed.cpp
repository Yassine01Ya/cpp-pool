#include "Fixed.hpp"

Fixed::Fixed() : fixedPoint(0)
{
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed &fixed)
{
    std::cout << "Copy constructor called" << std::endl;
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
    std::cout << "Copy assignment operator called" << std::endl;
    if (&fixed == this)
        return *this;
    fixedPoint = fixed.getRawBits();
    return *this;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

int Fixed::getRawBits() const
{
    std::cout << "getRawBits member function called" << std::endl;
    return fixedPoint;
}

std::ostream &operator<<(std::ostream &out, const Fixed &f)
{
    out << f.toFloat();
    return out;
}
