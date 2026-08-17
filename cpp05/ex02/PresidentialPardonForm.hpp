#pragma once
#include "AForm.hpp"
#include <iostream>

class PresidentialPardonForm : public AForm
{
	private:
		std::string target;
	public:
		PresidentialPardonForm();
		~PresidentialPardonForm();
		PresidentialPardonForm(const PresidentialPardonForm& origin);
		PresidentialPardonForm& operator=(const PresidentialPardonForm& origin);
		PresidentialPardonForm(std::string target);
		void action() const;
};