#include "Animal.hpp"

Animal::Animal()
{
	std::cout << "Animal start the game" << std::endl;
	this->type = "Animal";
}

Animal::~Animal()
{
	std::cout << "Animal end the game" << std::endl;
}

Animal::Animal(const Animal& origin)
{
	*this = origin;
}

Animal& Animal::operator=(const Animal& origin)
{
	if (&origin != this)
	{
		type = origin.type;
	}
	return *this;
}

void Animal::makeSound() const
{
	std::cout << this->type << " Animal sound " << std::endl;
}

std::string Animal::getType() const
{
	return this->type;
}