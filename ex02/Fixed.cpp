/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bahkaya <bahkaya@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 20:12:26 by bahkaya           #+#    #+#             */
/*   Updated: 2026/12/26 16:45:20 by bahkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <cmath>

Fixed::Fixed()
{
	std::cout << "Default constructor called" << std::endl;
	_fixedPoint = 0;
}
Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}
int Fixed::getRawBits(void) const
{
	return(_fixedPoint);
}

void Fixed::setRawBits(int const raw)
{
	_fixedPoint = raw;
}
Fixed::Fixed(const Fixed &copy)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = copy;
}
Fixed& Fixed::operator=(const Fixed &copy)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if(&_fixedPoint != &copy._fixedPoint)
	{
		_fixedPoint = copy.getRawBits();
	}
	return (*this);
}

Fixed::Fixed(const int value)
{
	std::cout << "Int constructor called" << std::endl;
	_fixedPoint = value * (1 << _fractionBits);
}
Fixed::Fixed(const float value)
{
	std::cout << "Float constructor called" << std::endl;
	_fixedPoint = roundf(value * (1 << _fractionBits));
}

float Fixed::toFloat(void) const
{
	return((float)_fixedPoint / (1 << _fractionBits));
}

int Fixed::toInt(void) const
{
	return ((int)_fixedPoint / (1 << _fractionBits));
}

std::ostream &operator<<(std::ostream &out, const Fixed &fixed)
{
	out << fixed.toFloat();
	return (out);
}

bool Fixed::operator==(const Fixed &value) const
{
	return(_fixedPoint == value._fixedPoint);
}
bool Fixed::operator!=(const Fixed &value) const
{
	return(_fixedPoint != value._fixedPoint);
}
bool Fixed::operator>(const Fixed &value) const
{
	return(_fixedPoint > value._fixedPoint);
}
bool Fixed::operator<(const Fixed &value) const
{
	return(_fixedPoint < value._fixedPoint);
}
bool Fixed::operator>=(const Fixed &value) const
{
	return(_fixedPoint >= value._fixedPoint);
}
bool Fixed::operator<=(const Fixed &value) const
{
	return(_fixedPoint <= value._fixedPoint);
}

Fixed &Fixed::min(Fixed &a, Fixed &b)
{
	if (a < b)
		return (a);
	return (b);
}

Fixed &Fixed::max(Fixed &a, Fixed &b)
{
	if(a > b)
		return(a);
	return (b);
}

const Fixed &Fixed::min(const Fixed &a, const Fixed &b)
{
	if (a < b)
		return (a);
	return (b);
}

const Fixed &Fixed::max(const Fixed &a, const Fixed &b)
{
	if(a > b)
		return(a);
	return (b);
}
Fixed Fixed::operator+(const Fixed &value) const
{
	Fixed total;
	total.setRawBits(_fixedPoint + value._fixedPoint);
	return(total);
}
Fixed Fixed::operator-(const Fixed &value) const
{
	Fixed total;
	total.setRawBits(_fixedPoint - value._fixedPoint);
	return(total);
}
Fixed Fixed::operator*(const Fixed &value) const
{
	Fixed total;
	total.setRawBits(((long)_fixedPoint * value._fixedPoint) / (1 << _fractionBits));
	return(total);
}

Fixed Fixed::operator/(const Fixed &value) const
{
	Fixed total;
	total.setRawBits(((long)_fixedPoint * (1 << _fractionBits)) / value._fixedPoint);
	return(total);
}

Fixed &Fixed::operator++(void)
{
	_fixedPoint++;
	return(*this);
}

Fixed Fixed::operator++(int)
{
	Fixed old(*this);
	_fixedPoint++;
	return(old);
	
}

Fixed &Fixed::operator--(void)
{
	_fixedPoint--;
	return(*this);
}

Fixed Fixed::operator--(int)
{
	Fixed old(*this);
	_fixedPoint--;
	return(old);
}