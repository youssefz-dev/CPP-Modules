#include "PmergeMe.hpp"

int main(int ac, char **av)
{
	try
	{
		PmergeMe mi;
		if (ac < 2)
			throw std::logic_error("invalid args");
		std::string str;
		std::clock_t vstart0 = std::clock();
		for (int i = 1; i < ac; i++)
		{
			str = av[i];
			if (!mi.isNum(str))
				throw std::logic_error("Error");
			mi.addtovec(str);
		}
		std::clock_t vend0 = std::clock();
		std::clock_t dstart0 = std::clock();
		for (int i = 1; i < ac; i++)
		{
			str = av[i];
			if (!mi.isNum(str))
				throw std::logic_error("Error");
			mi.addtodeq(str);
		}
		std::clock_t dend0 = std::clock();
		std::cout << "Befor: ";
		mi.show();
		std::clock_t vstart = std::clock();
		mi.vrun();
		std::clock_t vend = std::clock();
		std::clock_t dstart = std::clock();
		mi.drun();
		std::clock_t dend = std::clock();
		std::cout << "After: ";
		mi.show();
		double v = (vend0 - vstart0) + (vend - vstart);
		double d = (dend0 - dstart0) + (dend - dstart);
		std::cout << "Time to process a range of " << mi.size() << " elements with vec : " << v / CLOCKS_PER_SEC << " s" << std::endl;
		std::cout << "Time to process a range of " << mi.size() << " elements with deq : " << d / CLOCKS_PER_SEC << " s" << std::endl;
	}
	catch (std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
}