#pragma once
#include <iostream>

class Bureaucrat;
class Form
{
	private:
		const std::string name;
		bool isSigned;
		const int sGrade;
		const int eGrade;
	public:
		Form();
		Form(std::string name,int sGrade, int eGrade);
		~Form();
		Form(const Form& origin);
		Form& operator=(const Form& origin);
		std::string getName();
		bool getSigned();
		int getSGrade();
		int getEGrade();
		void beSigned(Bureaucrat& bureaucrat);
		class GradeTooLowException : public std::exception
		{
			public:
				const char* what() const throw();
		};
};

std::ostream& operator<<(std::ostream& COUT, Form& sec);