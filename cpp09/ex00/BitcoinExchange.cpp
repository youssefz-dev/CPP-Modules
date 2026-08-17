#include "BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange()
{

}

BitcoinExchange::~BitcoinExchange()
{

}

BitcoinExchange::BitcoinExchange(const BitcoinExchange& origin)
{
	*this = origin;
}

BitcoinExchange& BitcoinExchange::operator=(const BitcoinExchange& origin)
{
	if (this != &origin)
		this->map = origin.map;
	return *this;
}

void BitcoinExchange::trim(std::string &str)
{
	if (str.empty())
		return;
	int b = 0;
	for (size_t i = 0; i < str.length(); i++)
	{
		if (std::isspace(str[i]))
			b++;
		else
			break;
	}
	str = str.substr(b, str.size());
	if (str.empty())
		return;
	int e = 0;
	for (size_t i = str.length() - 1; i > 0; i--)
	{
		if (std::isspace(str[i]))
			e++;
		else
			break;
	}
	str = str.substr(0, str.size() - e);
}

bool BitcoinExchange::isDate(std::string str)  
{
	std::stringstream ss;
	ss << str;
	std::string y;
	std::string m;
	std::string d;
	std::getline(ss, y, '-');
	std::getline(ss, m, '-');
	std::getline(ss, d);
	if (y.empty() || m.empty() || d.empty())
		return false;
	if (!isDateNum(y) || !isDateNum(m) || !isDateNum(d))
		return false;
	if (y.length() != 4 || m.length() != 2 || d.length() != 2)
		return false;
	int y1 = std::atoi(y.c_str());
	int m1 = std::atoi(m.c_str());
	int d1 = std::atoi(d.c_str());
	if (y1 > 2022 || y1 < 2009)
		return false;
	if (m1 > 12 || m1 < 1)
		return false;
	if (d1 > 31 || d1 < 1)
		return false;
	if ((m1 == 4 || m1 == 6 || m1 == 9 || m1 == 11) && d1 > 30)
		return false;
	if (m1 == 2)
	{
		if ((y1 % 4 == 0 && y1 % 100 != 0) || y1 % 400 == 0)
		{
			if (d1 != 29)
				return false;
		}
		else
			if (d1 != 28)
				return false;
	}
	return true;
}

bool BitcoinExchange::isNum(std::string str)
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
	for (size_t i = 0; i < str.size(); i++)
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

bool BitcoinExchange::isDateNum(std::string str)
{
	for (size_t i = 0; i < str.length(); i++)
		if (!std::isdigit(str[i]))
			return false;
	return true;
}

void BitcoinExchange::exec(std::string& date, std::string& val)
{
	float x = std::atof(val.c_str());
	std::map<std::string, std::string>::iterator it = map.lower_bound(date);
	if (date.empty())
		std::cerr << "Error: empty Date" << std::endl;
	else if (!isDate(date))
		std::cerr << "Error: bad input => " << date << std::endl; 
	else if (val.empty())
		std::cerr << "Error: empty value" << std::endl; 
	else if (!isNum(val))
		std::cerr << "Error: NaN" << std::endl; 
	else if (x < 0)
		std::cerr << "Error: not a positive number." << std::endl; 
	else if (x > 1000)
		std::cerr << "Error: too large a number." << std::endl; 
	else if (it == map.end())
		std::cerr << "Error: no Date for that." << std::endl;
	else
		std::cout << date << " => " << val << " = " << std::atof(it->second.c_str()) * std::atof(val.c_str()) << std::endl;
}

void BitcoinExchange::storeCsv(std::ifstream& stream)
{
	std::string str;
	int x = 0;
	while (std::getline(stream, str))
	{
		std::stringstream ss;
		ss << str;
		std::string s1;
		std::string s2;
		std::getline(ss, s1, ',');
		std::getline(ss, s2);
		trim(s1);
		trim(s2);
		if (x == 0)
		{
			if (s1 != "date" || s2 != "exchange_rate")
				std::cerr << "Error : first line should be => date,exchange_rate" << '\n';
			x = 1;
		}
		else
			map.insert(std::make_pair(s1, s2));
	}
}

void BitcoinExchange::storeInp(std::ifstream& stream)
{
	std::string str;
	int x = 0;
	while (std::getline(stream, str))
	{
		std::stringstream ss;
		ss << str;
		std::string s1;
		std::string s2;
		std::getline(ss, s1, '|');
		std::getline(ss, s2);
		trim(s1);
		trim(s2);
		if (x == 0)
		{
			if (s1 != "date" || s2 != "value")
				std::cerr << "Error : first line should be => date | value" << '\n';
			x = 1;
		}
		else
			exec(s1, s2);
	}
}