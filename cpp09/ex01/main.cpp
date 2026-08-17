#include "RPN.hpp"

int main(int ac, char **av)
{
	try
	{
		if (ac != 2)
			throw std::logic_error("invalid args");
		RPN r;
		std::string s = av[1];
		r.parse(s);
	}
	catch (std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
}