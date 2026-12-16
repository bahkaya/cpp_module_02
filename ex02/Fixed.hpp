/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bahkaya <bahkaya@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 20:12:29 by bahkaya           #+#    #+#             */
/*   Updated: 2026/12/14 20:12:29 by bahkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed
{
private:
	int _fixedPoint;
	static const int _fractionBits = 8;
public:
	Fixed(void);
	Fixed(const int value);
	Fixed(const float value);
	Fixed(const Fixed &copy);
	Fixed &operator=(const Fixed &copy);
	int getRawBits(void) const;
	void setRawBits(int const raw);
	float toFloat(void) const;
	int toInt(void) const;
	bool operator==(const Fixed &value) const;
	bool operator!=(const Fixed &value) const;
	bool operator>(const Fixed &value) const;
	bool operator<(const Fixed &value) const;
	bool operator>=(const Fixed &value) const;
	bool operator<=(const Fixed &value) const;
	Fixed operator+(const Fixed &value) const;
	Fixed operator-(const Fixed &value) const;
	Fixed operator*(const Fixed &value) const;
	Fixed operator/(const Fixed &value) const;
	static  Fixed &min(Fixed &a, Fixed &b);
	static  Fixed &max(Fixed &a, Fixed &b);
	Fixed &operator++(void);
	Fixed operator++(int);
	Fixed &operator--(void);
	Fixed operator--(int);
	static  const Fixed &min(const Fixed &a, const Fixed &b);
	static  const Fixed &max(const Fixed &a, const Fixed &b);
	~Fixed();
};
	std::ostream &operator<<(std::ostream &value, const Fixed &fixed);






#endif