#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm() : AForm("Robotomy", 72, 45)
{
	this->target = "target";
}

RobotomyRequestForm::~RobotomyRequestForm()
{

}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& origin) : AForm(origin)
{
	*this = origin;
}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& origin)
{
	if (this != &origin)
	{
		AForm::operator=(origin);
		this->target = origin.target;
	}
	return *this;
}

RobotomyRequestForm::RobotomyRequestForm(std::string target) : AForm("Robotomy", 72, 45)
{
	this->target = target;
}

void RobotomyRequestForm::action() const
{
	srand (time(NULL));
	int num = rand() % 2;
	std::cout << "drilling noises" << std::endl;
	if (num)
		std::cout << target << " has been robotomized successfully 50% of the time" << std::endl;
	else
		std::cout << "the robotomy failed" << std::endl;
}