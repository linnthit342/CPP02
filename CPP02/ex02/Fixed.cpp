#include "Fixed.hpp"

const int Fixed::_bits = 8;

Fixed::Fixed() : _value(0)
{
    // std::cout << "Default constructor called" << std::endl;
}
Fixed::Fixed(const int intv)
{
    // std::cout << "Int constructor called" << std::endl;
    this->_value = intv << this->_bits;
}
Fixed::Fixed(const float flv)
{
    // std::cout << "Float constructor called" << std::endl;
    this->_value = (int)(roundf(flv * (1 << this->_bits)));
}
Fixed::~Fixed()
{
    // std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(const Fixed &copy)
{
    // std::cout << "Copy constructor called" << std::endl;
    *this = copy;
}

Fixed &Fixed::operator=(const Fixed &copy)
{
    // std::cout << "Copy assignment operator called" << std::endl;
    if (this != &copy)
    {
        _value = copy.getRawBits();
    }
    return (*this);
}

bool Fixed::operator>(const Fixed &optr) const
{
    return this->_value > optr._value;
}

bool Fixed::operator<(const Fixed &optr) const
{
    return this->_value < optr._value;
}

bool Fixed::operator>=(const Fixed &optr) const
{
    return this->_value >= optr._value;
}

bool Fixed::operator<=(const Fixed &optr) const
{
    return this->_value <= optr._value;
}

bool Fixed::operator==(const Fixed &optr) const
{
    return this->_value == optr._value;
}

bool Fixed::operator!=(const Fixed &optr) const
{
    return this->_value != optr._value;
}

Fixed Fixed::operator+(const Fixed &rhs) const
{
    return Fixed(this->toFloat() + rhs.toFloat());
}

Fixed Fixed::operator-(const Fixed &rhs) const
{
    return Fixed(this->toFloat() - rhs.toFloat());
}

Fixed Fixed::operator*(const Fixed &rhs) const
{
    return Fixed(this->toFloat() * rhs.toFloat());
}

Fixed Fixed::operator/(const Fixed &rhs) const
{
    return Fixed(this->toFloat() / rhs.toFloat());
}

Fixed &Fixed::operator++() // Pre-increment
{
    this->_value++;
    return *this;
}

Fixed &Fixed::operator--() // Pre-decrement
{
    this->_value--;
    return *this;
}

Fixed Fixed::operator++(int) // Post-increment
{
    Fixed temp(*this);
    this->_value++;
    return temp;
}

Fixed Fixed::operator--(int) // Post-decrement
{
    Fixed temp(*this);
    this->_value--;
    return temp;
}

Fixed &Fixed::min(Fixed &a, Fixed &b)
{
    if (a < b)
        return a;
    return b;
}

const Fixed &Fixed::min(const Fixed &a, const Fixed &b)
{
    if (a < b)
        return a;
    return b;
}

Fixed &Fixed::max(Fixed &a, Fixed &b)
{
    if (a > b)
        return a;
    return b;
}

const Fixed &Fixed::max(const Fixed &a, const Fixed &b)
{
    if (a > b)
        return a;
    return b;
}

int Fixed::getRawBits(void) const
{
    // std::cout << "getRawBits member function called" << std::endl;
    return (this->_value);
}

void Fixed::setRawBits(int const raw)
{
    // std::cout << "setRawBits member function called" << std::endl;
    this->_value = raw;
}

int Fixed::toInt(void) const
{
    return ((int)this->_value >> this->_bits);
}

float Fixed::toFloat(void) const
{
    return ((float)this->_value / (float)(1 << this->_bits));
}

std::ostream &operator<<(std::ostream &o, Fixed const &fixed)
{
    o << fixed.toFloat();
    return o;
}