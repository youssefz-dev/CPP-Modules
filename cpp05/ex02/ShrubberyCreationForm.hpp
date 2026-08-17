#pragma once
#include "AForm.hpp"
#include <iostream>

class ShrubberyCreationForm : public AForm
{
	private:
		std::string target;
	public:
		ShrubberyCreationForm();
		~ShrubberyCreationForm();
		ShrubberyCreationForm(const ShrubberyCreationForm& origin);
		ShrubberyCreationForm& operator=(const ShrubberyCreationForm& origin);
		ShrubberyCreationForm(std::string target);
		void action() const;
};
