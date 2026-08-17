#pragma once
#include "AForm.hpp"
#include <iostream>
#include <cstdlib>

class RobotomyRequestForm : public AForm 
{
	private:
		std::string target;
	public:
		RobotomyRequestForm();
		~RobotomyRequestForm();
		RobotomyRequestForm(const RobotomyRequestForm& origin);
		RobotomyRequestForm& operator=(const RobotomyRequestForm& origin);
		RobotomyRequestForm(std::string target);
		void action() const;
};