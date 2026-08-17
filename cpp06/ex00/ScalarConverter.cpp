#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter()
{

}

ScalarConverter::~ScalarConverter()
{

}

ScalarConverter::ScalarConverter(const ScalarConverter& origin)
{
	*this = origin;
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& origin)
{
	if (this != &origin)
		return *this;
	return *this;
}

bool isChar(std::string str)
{
	if (str.length() == 1 && static_cast<int>(str[0]) >= 0 && static_cast<int>(str[0]) <= 126 && !std::isdigit(static_cast<int>(str[0])))
		return true;
	return false;
}

bool isNum(std::string str)
{
	if (str[0] == '+' || str[0] == '-')
		str = str.substr(1, str.size());
	if (str.empty())
		return false;
	if (str[str.size() - 1] == 'f')
		str = str.substr(0, str.size() - 1);
	if (str.empty())
		return false;
	if (!std::isdigit(str[0]) || !std::isdigit(str[str.size() - 1]))
		return false;
	int p = 0;
	for (int i = 0; i < static_cast<int>(str.size()); i++)
	{
		if (!std::isdigit(str[i]) && str[i] != '.')
			return false;
		if (str[i] == '.')
			p++;
	}
	if (p > 1)
		return false;
	return true;
}

bool isInf(std::string str)
{
	std::string arr[6] = {"-inff", "+inff", "nanf", "-inf", "+inf", "nan"};
	for (int i = 0; i < 6; i++)
		if (str == arr[i])
			return true;
	return false;
}

void print_inf(std::string str, int x)
{
	std::string arr[3] = {"-inf", "+inf", "nan"};
	std::string arr1[3] = {"-inff", "+inff", "nanf"};
	for (int i = 0; i < 3; i++)
	{
		if (str == arr[i])
		{
			if (x == 0)
				std::cout << arr1[i] << std::endl;
			else
				std::cout << arr[i] << std::endl;

		}
	}
	for (int i = 0; i < 3; i++)
	{
		if (str == arr1[i])
		{
			if (x == 0)
				std::cout << arr1[i] << std::endl;
			else
				std::cout << arr[i] << std::endl;
		}
	}
}

void ScalarConverter::convert(std::string str)
{
	std::stringstream ptr(str);
	long double d;
	if (isChar(str))
		d = static_cast<int>(str[0]);
	else
		ptr >> d;

	std::cout << "char: ";
	if (isChar(str) && d >= 33 && d <= 126)
		std::cout << "'" << str << "'" << std::endl;
	else if (isNum(str) && d >= 33 && d <= 126)
		std::cout << "'" << static_cast<char>(d) << "'" << std::endl;
	else if ((isNum(str) || isChar(str)) && d >= 0 && d <= 32)
		std::cout << "Non displayable" << std::endl;
	else
		std::cout << "impossible" << std::endl;

	std::cout << "int: ";
	if (isChar(str))
		std::cout << static_cast<int>(str[0]) << std::endl;
	else if (isNum(str) && d >= std::numeric_limits<int>::min() && d <= std::numeric_limits<int>::max())
		std::cout << static_cast<int>(d) << std::endl;
	else
		std::cout << "impossible" << std::endl;

	std::cout << "float: ";
	if (isChar(str))
		std::cout << static_cast<int>(str[0]) << ".0f" << std::endl;
	else if (isInf(str))
		print_inf(str, 0);
	else if (isNum(str))
	{
		if (d == static_cast<int>(d))
			std::cout << static_cast<float>(d)<< ".0f" << std::endl;
		else
			std::cout << static_cast<float>(d) << "f" << std::endl;
	}
	else
		std::cout << "impossible" << std::endl;

	std::cout << "double: ";
	if (isChar(str))
		std::cout << static_cast<int>(str[0]) << ".0" << std::endl;
	else if (isInf(str))
		print_inf(str, 1);
	else if (isNum(str) || isInf(str))
	{
		if (d == static_cast<int>(d))
			std::cout << static_cast<double>(d) << ".0" << std::endl;
		else
			std::cout << static_cast<double>(d) << std::endl;
	}
	else
		std::cout << "impossible" << std::endl;
}