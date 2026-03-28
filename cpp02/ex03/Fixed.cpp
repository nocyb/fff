/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njung <njung@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 14:32:22 by njung             #+#    #+#             */
/*   Updated: 2025/11/10 17:51:19 by njung            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed() {
    _value = 0;
}

Fixed::Fixed(const Fixed& other)
{
    *this = other;
}
Fixed& Fixed::operator=(const Fixed& other)
{
    if (this != &other)
    {
        this->_value = other.getRawBits();
    }
    return *this;
}

Fixed::~Fixed()
{
}
int Fixed::getRawBits(void) const
{   
    return this->_value;
}

void Fixed::setRawBits(int const raw)
{
    this->_value = raw;
}

Fixed::Fixed(const int n)
{
    _value = n << _fractionalBits; // n * 2^8 = n * 256
}
Fixed::Fixed(const float f)
{
    _value = roundf(f * (1 << _fractionalBits)); // * 256
}

float Fixed::toFloat(void) const
{
    return (_value / 256.0f);
}

int Fixed::toInt(void) const
{
    return (_value >> _fractionalBits);
}

std::ostream &operator<<(std::ostream &out, const Fixed &obj)
{
    out << obj.toFloat();
    return out;
}

bool Fixed::operator>(const Fixed &other) const
{
    return _value > other._value;
}

bool Fixed::operator<(const Fixed &other) const
{
    return _value < other._value;
}

bool Fixed::operator>=(const Fixed &other) const
{
    return _value >= other._value;
}

bool Fixed::operator<=(const Fixed &other) const
{
    return _value <= other._value;
}

bool Fixed::operator==(const Fixed &other) const
{
    return _value == other._value;
}

bool Fixed::operator!=(const Fixed &other) const
{
    return _value != other._value;
}

Fixed Fixed::operator+(const Fixed &other) const
{
    float a, b;
    a = this->toFloat();
    b = other.toFloat();
    return Fixed(a + b);
}

Fixed Fixed::operator-(const Fixed &other) const
{
    float a, b;
    a = this->toFloat();
    b = other.toFloat();
    return Fixed(a - b);
}

Fixed Fixed::operator*(const Fixed &other) const
{
    float a, b;
    a = this->toFloat();
    b = other.toFloat();
    return Fixed(a * b);
}

Fixed Fixed::operator/(const Fixed &other) const
{
    float a, b;
    a = this->toFloat();
    b = other.toFloat();
    return Fixed(a / b);
}

Fixed& Fixed::operator++()
{
    _value++;
    return *this;
}

Fixed Fixed::operator++(int)
{
    Fixed tmp(*this);
    operator++();
    return tmp;
}

Fixed& Fixed::operator--()
{
    _value--;
    return *this;
}

Fixed Fixed::operator--(int)
{
    Fixed tmp(*this);
    operator--();
    return tmp;
}

Fixed& Fixed::max(Fixed &a, Fixed &b)
{
    if (a.toFloat() > b.toFloat())
        return a;
    return b;
}

Fixed& Fixed::min(Fixed &a, Fixed &b)
{
    if (a.toFloat() > b.toFloat())
        return b;
    return a;
}

const Fixed& Fixed::max(const Fixed &a, const Fixed &b)
{
    if (a.toFloat() > b.toFloat())
        return a;
    return b;
}

const Fixed& Fixed::min(const Fixed &a, const Fixed &b)
{
    if (a.toFloat() > b.toFloat())
        return b;
    return a;
}