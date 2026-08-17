#include "Span.hpp"

int main()
{
	try
	{
		Span sp = Span(100000);
		sp.addNumber(2147483647);
		sp.addNumber(-2147483648);
		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);

		std::vector<long> vec;
		for (int i = 0; i < 10000; i++)
			vec.push_back(i);
		sp.insert(vec.begin(), vec.end());

		std::cout << sp.shortestSpan() << std::endl;
		std::cout << sp.longestSpan() << std::endl;
	}
	catch(std::exception& e)
	{
		std::cout << e.what() << std::endl;
	}
	return 0;
}