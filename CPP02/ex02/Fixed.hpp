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

    // Comparison
    bool operator>(const Fixed &optr) const;
    bool operator<(const Fixed &optr) const;
    bool operator>=(const Fixed &optr) const;
    bool operator<=(const Fixed &optr) const;
    bool operator==(const Fixed &optr) const;
    bool operator!=(const Fixed &optr) const;

    // Arithmetic
    Fixed operator+(const Fixed &optr) const;
    Fixed operator-(const Fixed &optr) const;
    Fixed operator*(const Fixed &optr) const;
    Fixed operator/(const Fixed &optr) const;

    // Increment / Decrement
    Fixed &operator++();   // Pre-increment
    Fixed operator++(int); // Post-increment
    Fixed &operator--();   // Pre-decrement
    Fixed operator--(int); // Post-decrement

    // Static Min/Max
    static Fixed &min(Fixed &a, Fixed &b);
    static const Fixed &min(const Fixed &a, const Fixed &b);
    static Fixed &max(Fixed &a, Fixed &b);
    static const Fixed &max(const Fixed &a, const Fixed &b);
};
std::ostream &operator<<(std::ostream &o, Fixed const &fixed);
#endif
