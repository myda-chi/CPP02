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
Fixed& Fixed::min(Fixed& first, Fixed& second)
{
    if (first < second)
        return first;
    return second;
}
const Fixed& Fixed::min(const Fixed& first, const Fixed& second)
{
    if (first._fixedPointValue < second._fixedPointValue)
        return first;
    return second;
}
Fixed& Fixed::max(Fixed& first, Fixed& second)
{
    if (first > second)
        return first;
    return second;
}
const Fixed& Fixed::max(const Fixed& first, const Fixed& second)
{
    if (first._fixedPointValue > second._fixedPointValue)
        return first;
    return second;
}

Fixed Fixed::operator+(const Fixed& other)
{
    return Fixed(this->toFloat() + other.toFloat());
}

Fixed Fixed::operator-(const Fixed& other)
{
    return Fixed(this->toFloat() - other.toFloat());
}

Fixed Fixed::operator*(const Fixed& other)
{
    return Fixed(this->toFloat() * other.toFloat());
}

Fixed Fixed::operator/(const Fixed& other)
{
    if(other.toFloat() == 0)
    {
        std::cerr << "Error: Division by zero" << std::endl;
        return Fixed(0);
    }
    return Fixed(this->toFloat() / other.toFloat());
}

bool Fixed::operator>(const Fixed& other)
{
    return this->_fixedPointValue > other._fixedPointValue;
}

bool Fixed::operator<(const Fixed& other)
{
    return this->_fixedPointValue < other._fixedPointValue;
}

bool Fixed::operator>=(const Fixed& other)
{
    return this->_fixedPointValue >= other._fixedPointValue;
}

bool Fixed::operator<=(const Fixed& other)
{
    return this->_fixedPointValue <= other._fixedPointValue;
}

bool Fixed::operator==(const Fixed& other)
{
    return this->_fixedPointValue == other._fixedPointValue;
}

bool Fixed::operator!=(const Fixed& other)
{
    return this->_fixedPointValue != other._fixedPointValue;
}

Fixed& Fixed::operator++()       // Prefix increment
{
    this->_fixedPointValue++;
    return *this;
}

Fixed Fixed::operator++(int)     // Postfix increment
{
    Fixed temp = *this;
    this->_fixedPointValue++;
    return temp;
}

Fixed& Fixed::operator--()       // Prefix decrement
{
    this->_fixedPointValue--;
    return *this;
}

Fixed Fixed::operator--(int)     // Postfix decrement
{
    Fixed temp = *this;
    this->_fixedPointValue--;
    return temp;
}

std::ostream& operator<<(std::ostream& os, const Fixed& fixed)
{
    os << fixed.toFloat();
    return os;
}
