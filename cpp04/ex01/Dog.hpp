#pragma once
#include "Animal.hpp"
#include "Brain.hpp"

class Dog : public Animal
{
	private:
		Brain* ptr;
	public:
		Dog();
		~Dog();
		Dog(const Dog& origin);
		Dog& operator=(const Dog& origin);
		void makeSound() const;
};