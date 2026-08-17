#include "Dog.hpp"

Dog::Dog()
{
	std::cout << "Dog start the game" << std::endl;
	this->type = "Dog";
	this->ptr = new Brain;
}

Dog::~Dog()
{
	std::cout << "Dog end the game" << std::endl;
	delete this->ptr;
}

Dog::Dog(const Dog& origin) : Animal(origin)
{	
	if (&origin != this)
	{
		type = origin.type;
		ptr = new Brain;
	}
}

Dog& Dog::operator=(const Dog& origin)
{
	if (&origin != this)
	{
		type = origin.type;
		delete ptr;
		ptr = new Brain;
	}
	return *this;
}

void Dog::makeSound() const
{
	std::cout << this->type << " barking " << std::endl;
}