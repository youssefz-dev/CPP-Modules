#pragma once
#include <fstream>
#include <iostream>
#include <sstream>
#include <map>

class BitcoinExchange
{
	private:
		std::map<std::string, std::string, std::greater<std::string> > map;
	public:
		BitcoinExchange();
		~BitcoinExchange();
		BitcoinExchange(const BitcoinExchange& origin);
		BitcoinExchange& operator=(const BitcoinExchange& origin);
		void trim(std::string &str);
		bool isDate(std::string str);
		bool isNum(std::string str);
		bool isDateNum(std::string str);
		void exec(std::string& date, std::string& val);
		void storeCsv(std::ifstream& stream);
		void storeInp(std::ifstream& stream);
};