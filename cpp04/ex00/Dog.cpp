#include "Dog.hpp"

Dog::Dog()
{
	std::cout << "Dog start the game" << std::endl;
	this->type = "Dog";
}

Dog::~Dog()
{
	std::cout << "Dog end the game" << std::endl;
}

void Dog::makeSound() const
{
	std::cout << this->type << " barking " << std::endl;
}