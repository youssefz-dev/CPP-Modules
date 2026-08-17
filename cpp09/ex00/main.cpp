#include "BitcoinExchange.hpp"

int main(int ac, char **av)
{
	try
	{
		if (ac != 2)
			throw std::logic_error("invalid args");
		std::ifstream inp(av[1]);
		if (!inp)
			throw std::logic_error("no input file");
		std::ifstream csv("data.csv");
		if (!csv)
			throw std::logic_error("no csv file");
		BitcoinExchange btc;
		btc.storeCsv(csv);
		btc.storeInp(inp);
	}
	catch (std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
}