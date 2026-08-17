#pragma once
#include <iostream>

class WrongAnimal
{
	protected:
		std::string type;
		
	public:
		WrongAnimal();
		virtual ~WrongAnimal();
		WrongAnimal(const WrongAnimal& origin);
		WrongAnimal& operator=(const WrongAnimal& origin);
		void makeSound() const;
		std::string getType() const;
};