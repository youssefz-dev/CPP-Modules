#pragma once
#include <iostream>

class Form;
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
		std::string getName();
		int getGrade();
		void increment();
		void decrement();
		void signForm(Form &form);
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