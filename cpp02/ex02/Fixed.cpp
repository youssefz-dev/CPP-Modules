#include "Fixed.hpp"
#include <cmath>

Fixed::Fixed()
{
	this->value = 0;
}

Fixed::Fixed(const int n)
{
	this->value = n << this->bits;
}

Fixed::Fixed(const float f)
{
	this->value = roundf(f * 256);
}

Fixed::Fixed(const Fixed& origin)
{
	*this = origin;
}

Fixed& Fixed::operator=(const Fixed& origin)
{
	if (&origin != this)
	{
		value = origin.getRawBits();
	}
	return *this;
}

Fixed::~Fixed()
{
}

int Fixed::getRawBits( void ) const
{
	return this->value;
}

void Fixed::setRawBits( int const raw )
{
	this->value = raw;
}

float Fixed::toFloat( void ) const
{
	float v = this->value;
	return v / 256;
}

int Fixed::toInt( void ) const
{
	return this->value >> this->bits;
}

std::ostream& operator<<(std::ostream& COUT, const Fixed& fixed)
{
	COUT << fixed.toFloat();
	return COUT;
}

bool Fixed::operator>(const Fixed& fixed2)
{
	return this->value > fixed2.value;
}

bool Fixed::operator<(const Fixed& fixed2)
{
	return this->value < fixed2.value;
}

bool Fixed::operator>=(const Fixed& fixed2)
{
	return this->value >= fixed2.value;
}

bool Fixed::operator<=(const Fixed& fixed2)
{
	return this->value <= fixed2.value;
}

bool Fixed::operator==(const Fixed& fixed2)
{
	return this->value == fixed2.value;
}

bool Fixed::operator!=(const Fixed& fixed2)
{
	return this->value != fixed2.value;
}

Fixed Fixed::operator+(const Fixed& fixed2)
{
	Fixed f(this->toFloat() + fixed2.toFloat());
	return f;
}

Fixed Fixed::operator-(const Fixed& fixed2)
{
	Fixed f(this->toFloat() - fixed2.toFloat());
	return f;
}

Fixed Fixed::operator*(const Fixed& fixed2)
{
	Fixed f(this->toFloat() * fixed2.toFloat());
	return f;
}

Fixed Fixed::operator/(const Fixed& fixed2)
{
	Fixed f(this->toFloat() / fixed2.toFloat());
	return f;
}

Fixed Fixed::operator++(int)
{
	Fixed f(*this);
	this->value++;
	return f;
}

Fixed Fixed::operator--(int)
{
	Fixed f(*this);
	this->value--;
	return f;
}

Fixed& Fixed::operator++()
{
	this->value++;
	return *this;
}

Fixed& Fixed::operator--()
{
	this->value--;
	return *this;
}

Fixed& Fixed::min(Fixed& fixed1, Fixed& fixed2)
{
	if (fixed1.value < fixed2.value)
		return fixed1;
	return fixed2;
}
Fixed& Fixed::max(Fixed& fixed1, Fixed& fixed2)
{
	if (fixed1.value > fixed2.value)
		return fixed1;
	return fixed2;
}

const Fixed& Fixed::min(const Fixed& fixed1, const Fixed& fixed2)
{
	if (fixed1.value < fixed2.value)
		return fixed1;
	return fixed2;
} 

const Fixed& Fixed::max(const Fixed& fixed1, const Fixed& fixed2)
{
	if (fixed1.value > fixed2.value)
		return fixed1;
	return fixed2;
}