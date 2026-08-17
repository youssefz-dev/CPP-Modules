#pragma once
#include <iostream>

class Animal
{
	protected:
		std::string type;
		
	public:
		Animal();
		virtual ~Animal();
		Animal(const Animal& origin);
		Animal& operator=(const Animal& origin);
		virtual void makeSound() = 0;
		std::string getType() const;
};