#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>


class Fixed
{
private:
    int                 _fixedPointValue;
    static const int    _fractionalBits = 8;
public:
    Fixed();
    Fixed(const int converter);
    Fixed(const Fixed &other);
    Fixed(const float converter);
    Fixed &operator=(const Fixed &other);
    float    toFloat( void ) const;
    int     toInt( void ) const;
    ~Fixed();
};

std::ostream& operator<<(std::ostream& os, const Fixed& fixed);



#endif