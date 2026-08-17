#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
	try
	{
		Bureaucrat b("Bureaucrat", 5);
		std::cout << b << std::endl;
		Form f("Form", 1, 1);
		std::cout << f << std::endl;
		f.beSigned(b);

		Bureaucrat b1("Bureaucrat", 2);
		std::cout << b1 << std::endl;
		Form f1("Form", 3, 3);
		std::cout << f1 << std::endl;
		f1.beSigned(b1);
		std::cout << f1 << std::endl;

		Bureaucrat b2("Bureaucrat", 2);
		std::cout << b2 << std::endl;
		Form f2("Form", 3, 3);
		std::cout << f2 << std::endl;
		f2.beSigned(b2);
		std::cout << f2 << std::endl;
		b2.signForm(f2);

		Bureaucrat b3("Bureaucrat", 2);
		std::cout << b3 << std::endl;
		Form f3("Form", 3, 3);
		std::cout << f3 << std::endl;
		b3.signForm(f3);
		std::cout << f3 << std::endl;

		Bureaucrat b4("Bureaucrat", 5);
		std::cout << b4 << std::endl;
		Form f4("Form", 3, 3);
		std::cout << f4 << std::endl;
		b4.signForm(f4);

	}
	catch(std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}
}