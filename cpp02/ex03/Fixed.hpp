#pragma once
#include <iostream>

class Fixed
{
	private:
		int value;
		static const int bits = 8;
	public:
		Fixed();
		Fixed(const int n);
		Fixed(const float f);
		Fixed(const Fixed& origin);
		Fixed& operator=(const Fixed& origin);
		~Fixed();
		int getRawBits( void ) const;
		void setRawBits( int const raw );
		float toFloat( void ) const;
		int toInt( void ) const;
		bool operator>(const Fixed& fixed2);
		bool operator<(const Fixed& fixed2);
		bool operator>=(const Fixed& fixed2);
		bool operator<=(const Fixed& fixed2);
		bool operator==(const Fixed& fixed2);
		bool operator!=(const Fixed& fixed2);
		Fixed operator+(const Fixed& fixed2);
		Fixed operator-(const Fixed& fixed2);
		Fixed operator*(const Fixed& fixed2);
		Fixed operator/(const Fixed& fixed2);
		Fixed operator++(int);
		Fixed operator--(int);
		Fixed& operator++();
		Fixed& operator--();
		static Fixed& min(Fixed& fixed1, Fixed& fixed2);
		static Fixed& max(Fixed& fixed1, Fixed& fixed2);
		static const Fixed& min(const Fixed& fixed1, const Fixed& fixed2); 
		static const Fixed& max(const Fixed& fixed1, const Fixed& fixed2);
};

std::ostream& operator<<(std::ostream& COUT, const Fixed& fixed);
