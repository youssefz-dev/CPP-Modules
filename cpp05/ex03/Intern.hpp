#pragma once
#include "AForm.hpp"
#include <iostream>
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

class Intern
{
	public:
		Intern();
		~Intern();
		Intern(const Intern& origin);
		Intern& operator=(const Intern& origin);
		AForm* makeForm(std::string name, std::string target);
		AForm* makeRobotomyRequestForm(std::string target);
		AForm* makePresidentialPardonForm(std::string target);
		AForm* makeShrubberyCreationForm(std::string target);
		class MakeFormException : public std::exception
		{
			public:
				const char* what() const throw();
		};
};