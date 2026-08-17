#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::Form() : name("Form"), isSigned(false), sGrade(1), eGrade(1)
{

}

Form::Form(std::string name, int sGrade, int eGrade) : name(name), sGrade(sGrade), eGrade(eGrade)
{
	this->isSigned = false;
	if (this->sGrade < 1 || this->eGrade < 1)
		throw Bureaucrat::GradeTooHighException();
	if (this->sGrade > 150 || this->eGrade > 150)
		throw Bureaucrat::GradeTooLowException();
}

Form::~Form()
{

}

Form::Form(const Form& origin) : name(origin.name), sGrade(origin.sGrade), eGrade(origin.eGrade)
{
	*this = origin;
}

Form& Form::operator=(const Form& origin)
{
	if (this != &origin)
		this->isSigned = origin.isSigned;
	return *this;
}

std::string Form::getName()
{
	return this->name;
}

bool Form::getSigned()
{
	return this->isSigned;
}

int Form::getSGrade()
{
	return this->sGrade;
}

int Form::getEGrade()
{
	return this->eGrade;
}

void Form::beSigned(Bureaucrat& bureaucrat)
{
	if (bureaucrat.getGrade() <= this->sGrade)
		this->isSigned = true;
	else
		throw Form::GradeTooLowException();
}

std::ostream& operator<<(std::ostream& COUT, Form& sec)
{
	COUT << "name : " << sec.getName() << ", isSigned : " << sec.getSigned() << ", sGrade : " << sec.getSGrade() << ", eGrade : " << sec.getEGrade();
	return COUT;
}

const char* Form::GradeTooLowException::what() const throw()
{
	return "Grade Too Low";
}