#include "Bureaucrat.hpp"
#include "AForm.hpp"

Bureaucrat::Bureaucrat() : name("Bureaucrat")
{
	this->grade = 1;
}

Bureaucrat::Bureaucrat(std::string name, int grade) : name(name)
{
	this->grade = grade;
	if (this->grade < 1)
		throw Bureaucrat::GradeTooHighException();
	if (this->grade > 150)
		throw Bureaucrat::GradeTooLowException();
}

Bureaucrat::~Bureaucrat()
{

}

Bureaucrat::Bureaucrat(const Bureaucrat& origin) : name(origin.name)
{
	*this = origin;
}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& origin)
{
	if (this != &origin)
		this->grade = origin.grade;
	return *this;
}

std::string Bureaucrat::getName() const
{
	return this->name;
}

int Bureaucrat::getGrade() const
{
	return this->grade;
}

void Bureaucrat::increment()
{
	this->grade--;
	if (this->grade < 1)
		throw Bureaucrat::GradeTooHighException();
}

void Bureaucrat::decrement()
{
	this->grade++;
	if (this->grade > 150)
		throw Bureaucrat::GradeTooLowException();
}

void Bureaucrat::signForm(AForm &form)
{
	if (form.getSigned())
		std::cout << this->name << " couldn’t sign " << form.getName() << " because its signed." << std::endl;
	else
	{
		form.beSigned(*this);
		std::cout << this->name << " signed " << form.getName() << std::endl;
	}
}

void Bureaucrat::executeForm(AForm const &form) const
{
	if (form.getSigned() && this->getGrade() <= form.getEGrade())
	{
		form.execute(*this);
		std::cout << this->name << " executed " << form.getName() << std::endl;
	}
	else
		std::cout << this->name << " couldn’t execut " << form.getName() << std::endl;
}

std::ostream& operator<<(std::ostream& COUT, Bureaucrat& origin)
{
	COUT << origin.getName() << ", bureaucrat grade " << origin.getGrade()  << ".";
	return COUT;
}

const char* Bureaucrat::GradeTooHighException::what() const throw()
{
	return "Grade Too High";
}

const char* Bureaucrat::GradeTooLowException::what() const throw()
{
	return "Grade Too Low";
}