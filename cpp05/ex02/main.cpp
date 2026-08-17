#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
	try
	{
		ShrubberyCreationForm a("none");
		RobotomyRequestForm b("none");
		PresidentialPardonForm c("none");

		Bureaucrat bu("Bureaucrat", 5);
		std::cout << bu << std::endl;
		ShrubberyCreationForm d("none");
		std::cout << d << std::endl;
		d.beSigned(bu);
		d.execute(bu);
		bu.executeForm(d);

		Bureaucrat bu1("Bureaucrat", 5);
		std::cout << bu1 << std::endl;
		RobotomyRequestForm d1("none");
		std::cout << d1 << std::endl;
		d1.beSigned(bu1);
		bu1.executeForm(d1);
		d1.execute(bu1);

		Bureaucrat bu2("Bureaucrat", 5);
		std::cout << bu2 << std::endl;
		PresidentialPardonForm d2("none");
		std::cout << d2 << std::endl;
		d2.execute(bu2);
		d2.beSigned(bu2);
		bu2.executeForm(d2);
	}
	catch(std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}
}