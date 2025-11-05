#include "Fixed.hpp"

Fixed::Fixed()
{
    std::cout << "Default contructor called" << std::endl;
    _fixedPointValue = 0;
}
Fixed::~Fixed()
{
    std::cout << "Destructor callled" <<std::endl;
}

Fixed::Fixed(const Fixed &other)
{
    std::cout << "copy constructor called" << std::endl;
    *this = other ;
}
Fixed& Fixed::operator=(const Fixed &other)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other)
       this->_fixedPointValue = other.getRawBits();
    return *this;
}

int Fixed::getRawBits(void) const
{
    std::cout << "getRawBits member function called" << std::endl;
    return _fixedPointValue;
}

void Fixed::setRawBits(int const raw)
{
    _fixedPointValue = raw;
}
