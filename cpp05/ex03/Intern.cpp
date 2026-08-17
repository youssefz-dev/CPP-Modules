#include "Intern.hpp"

Intern::Intern()
{

}

Intern::~Intern()
{

}
		
Intern::Intern(const Intern& origin)
{
	*this = origin;
}

Intern& Intern::operator=(const Intern& origin)
{
	if (this != &origin)
		return *this;
	return *this;
}

AForm* Intern::makeForm(std::string name, std::string target)
{
	std::string arr[3] = {"robotomy request", "presidential Pardon", "shrubbery creation"};
	AForm* (Intern::*f[3])(std::string) = {&Intern::makeRobotomyRequestForm, &Intern::makePresidentialPardonForm, &Intern::makeShrubberyCreationForm};
	for (int i = 0; i < 3; i++)
		if (arr[i] == name)
			return (this->*f[i])(target);
	throw Intern::MakeFormException();
}

const char* Intern::MakeFormException::what() const throw()
{
	return "couldn’t create form";
}

AForm* Intern::makeRobotomyRequestForm(std::string target)
{
	return new RobotomyRequestForm(target);
}

AForm* Intern::makePresidentialPardonForm(std::string target)
{
	return new PresidentialPardonForm(target);
}

AForm* Intern::makeShrubberyCreationForm(std::string target)
{
	return new ShrubberyCreationForm(target);
}