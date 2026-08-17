#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm() : name("AForm"), isSigned(false), sGrade(1), eGrade(1)
{

}

AForm::AForm(std::string name, int sGrade, int eGrade) : name(name), sGrade(sGrade), eGrade(eGrade)
{
	this->isSigned = false;
	if (this->sGrade < 1 || this->eGrade < 1)
		throw Bureaucrat::GradeTooHighException();
	if (this->sGrade > 150 || this->eGrade > 150)
		throw Bureaucrat::GradeTooLowException();
}

AForm::~AForm()
{

}

AForm::AForm(const AForm& origin) : name(origin.name), sGrade(origin.sGrade), eGrade(origin.eGrade)
{
	*this = origin;
}

AForm& AForm::operator=(const AForm& origin)
{
	if (this != &origin)
		this->isSigned = origin.isSigned;
	return *this;
}

std::string AForm::getName() const
{
	return this->name;
}

bool AForm::getSigned() const
{
	return this->isSigned;
}

int AForm::getSGrade() const
{
	return this->sGrade;
}

int AForm::getEGrade() const
{
	return this->eGrade;
}

void AForm::beSigned(Bureaucrat& bureaucrat)
{
	if (bureaucrat.getGrade() <= this->sGrade)
		this->isSigned = true;
	else
		throw AForm::GradeTooLowException();
}

std::ostream& operator<<(std::ostream& COUT, AForm& sec)
{
	COUT << "name : " << sec.getName() << ", isSigned : " << sec.getSigned() << ", sGrade : " << sec.getSGrade() << ", eGrade : " << sec.getEGrade();
	return COUT;
}

const char* AForm::GradeTooLowException::what() const throw()
{
	return "Grade Too Low";
}

const char* AForm::ExecuteException::what() const throw()
{
	return "couldn’t Execute";
}

void AForm::execute(Bureaucrat const &executor) const
{
	if (this->getSigned() && executor.getGrade() <= this->getEGrade())
		this->action();
	else
		throw AForm::ExecuteException();
}
