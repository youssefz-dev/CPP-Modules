#include "Bureaucrat.hpp"

int main()
{
	try
	{
		Bureaucrat b("Bureaucrat", -1);

		Bureaucrat b1("Bureaucrat", 1000);

		Bureaucrat b2("Bureaucrat", 1);
		std::cout << b2 << std::endl;
		std::cout << b2.getName() << std::endl;
		std::cout << b2.getGrade() << std::endl;
		for (int i = 0; i < 1000; i++)
			b2.increment();

		Bureaucrat b3("Bureaucrat", 1);
		std::cout << b3 << std::endl;
		std::cout << b3.getName() << std::endl;
		std::cout << b3.getGrade() << std::endl;
		for (int i = 0; i < 1000; i++)
			b3.decrement();
	}
	catch(std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}
}