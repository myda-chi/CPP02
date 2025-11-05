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
    static Fixed& min(Fixed& first, Fixed& second);
    static const  Fixed& min(const Fixed& first, const Fixed& second);
    static Fixed& max(Fixed& first, Fixed& second); 
    static const  Fixed& max(const Fixed& first, const Fixed& second);
    Fixed operator+(const Fixed& other);
    Fixed operator-(const Fixed& other);
    Fixed operator*(const Fixed& other);
    Fixed operator/(const Fixed& other);
    bool operator>(const Fixed& other);
    bool operator<(const Fixed& other);
    bool operator>=(const Fixed& other);
    bool operator<=(const Fixed& other);
    bool operator==(const Fixed& other);
    bool operator!=(const Fixed& other);
    Fixed& operator++();       // Prefix increment
    Fixed operator++(int);     // Postfix increment
    Fixed& operator--();       // Prefix decrement
    Fixed operator--(int);     // Postfix decrement
    ~Fixed();
};

std::ostream& operator<<(std::ostream& os, const Fixed& fixed);


#endif