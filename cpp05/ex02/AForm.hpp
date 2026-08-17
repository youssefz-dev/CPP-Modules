#pragma once
#include <iostream>
#include <fstream>

class Bureaucrat;
class AForm
{
	private:
		const std::string name;
		bool isSigned;
		const int sGrade;
		const int eGrade;
	public:
		AForm();
		AForm(std::string name,int sGrade, int eGrade);
		virtual ~AForm();
		AForm(const AForm& origin);
		AForm& operator=(const AForm& origin);
		std::string getName() const;
		bool getSigned() const;
		int getSGrade() const;
		int getEGrade() const;
		void beSigned(Bureaucrat& bureaucrat);
		void execute(Bureaucrat const &executor) const;
		virtual void action() const = 0;
		class GradeTooLowException : public std::exception
		{
			public:
				const char* what() const throw();
		};
		class ExecuteException : public std::exception
		{
			public:
				const char* what() const throw();
		};
};

std::ostream& operator<<(std::ostream& COUT, AForm& sec);