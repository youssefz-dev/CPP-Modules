#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm() : AForm("Presidential", 25, 5)
{
	this->target = "target";
}

PresidentialPardonForm::~PresidentialPardonForm()
{

}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& origin) : AForm(origin)
{
	*this = origin;
}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& origin)
{
	if (this != &origin)
	{
		AForm::operator=(origin);
		this->target = origin.target;
	}
	return *this;
}

PresidentialPardonForm::PresidentialPardonForm(std::string target) : AForm("Presidential", 25, 5)
{
	this->target = target;
}

void PresidentialPardonForm::action() const
{
	std::cout << target << " has been pardoned by Zaphod Beeblebrox" << std::endl;
}