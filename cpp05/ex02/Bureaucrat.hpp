#pragma once
#include <iostream>

class AForm;
class Bureaucrat
{
	private:
		const std::string name;
		int grade;
	
	public:
		Bureaucrat();
		Bureaucrat(std::string name, int grade);
		~Bureaucrat();
		Bureaucrat(const Bureaucrat& origin);
		Bureaucrat& operator=(const Bureaucrat& origin);
		std::string getName() const;
		int getGrade() const;
		void increment();
		void decrement();
		void signForm(AForm &form);
		void executeForm(AForm const & form) const;
		class GradeTooHighException : public std::exception
		{
			public:
				const char* what() const throw();
		};
		class GradeTooLowException : public std::exception
		{
			public:
				const char* what() const throw();
		};
};

std::ostream& operator<<(std::ostream& COUT, Bureaucrat& origin);