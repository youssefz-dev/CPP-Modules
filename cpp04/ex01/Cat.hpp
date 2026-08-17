#pragma once
#include "Animal.hpp"
#include "Brain.hpp"

class Cat : public Animal
{
	private:
		Brain* ptr;
	public:
		Cat();
		~Cat();
		Cat(const Cat& origin);
		Cat& operator=(const Cat& origin);
		void makeSound() const;
};