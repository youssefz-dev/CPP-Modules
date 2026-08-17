#include "Cat.hpp"

Cat::Cat()
{
	std::cout << "Cat start the game" << std::endl;
	this->type = "Cat";
}

Cat::~Cat()
{
	std::cout << "Cat end the game" << std::endl;
}

void Cat::makeSound() const
{
	std::cout << this->type << " meowing " << std::endl;
}