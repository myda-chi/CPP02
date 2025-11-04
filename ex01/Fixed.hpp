#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>


class Fixed
{
private:
    int                 fixedPointValue;
    static const int    fractionalBits = 8;
public:
    Fixed();
    Fixed(const Fixed &other);
    Fixed &operator=(const Fixed &other);
    int     getRawBits(void) const;
    void    setRawBits(int const raw);
    int     toFloat( void ) const;
    int     toInt( void ) const;

    ~Fixed();
};








#endif