#pragma once
#include <iostream>
#include <limits>
#include <sstream>

class ScalarConverter
{
	private:
		ScalarConverter();
		~ScalarConverter();
		ScalarConverter(const ScalarConverter& origin);
		ScalarConverter& operator=(const ScalarConverter& origin);
	public:
		static void convert(std::string str);
};