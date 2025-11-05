#include "Fixed.hpp"

Fixed::Fixed(): _fixedPointValue(0)
{
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const int converter)
{
    std::cout << "Int constructor called" << std::endl;
    _fixedPointValue = converter << _fractionalBits;
}
Fixed::Fixed(const Fixed& other)
{
    std::cout << "copy constructor called" << std::endl;
    *this = other;
}
Fixed::Fixed(const float converter)
{
    std::cout << "Float constructor called" << std::endl;
    _fixedPointValue = roundf(converter * (pow(2, _fractionalBits)));
}
Fixed& Fixed::operator=(const Fixed& other)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other)
        this->_fixedPointValue = other._fixedPointValue;
    return *this;
}
float Fixed::toFloat(void) const
{
    return ((float)_fixedPointValue / (float)(pow(2, _fractionalBits)));
}

int Fixed::toInt(void) const
{
    return (_fixedPointValue >> _fractionalBits);
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}
std::ostream& operator<<(std::ostream& os, const Fixed& fixed)
{
    os << fixed.toFloat();
    return os;
}

