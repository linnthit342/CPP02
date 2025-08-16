#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed
{
private:
    int _value;
    static const int _bits;

public:
    Fixed();
    Fixed(const int intv);
    Fixed(const float flv);
    ~Fixed();
    Fixed(const Fixed &copy);
    Fixed &operator=(const Fixed &copy);
    float toFloat(void) const;
    int toInt(void) const;
    int getRawBits(void) const;
    void setRawBits(int const raw);
};
std::ostream &operator<<(std::ostream &o, Fixed const &fixed);
#endif
