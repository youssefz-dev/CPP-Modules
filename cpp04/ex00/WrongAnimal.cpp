#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal()
{
	std::cout << "WrongAnimal start the game" << std::endl;
	this->type = "WrongAnimal";
}

WrongAnimal::~WrongAnimal()
{
	std::cout << "WrongAnimal end the game" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal& origin)
{
	*this = origin;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& origin)
{
	if (&origin != this)
	{
		type = origin.type;
	}
	return *this;
}

void WrongAnimal::makeSound() const
{
	std::cout << this->type << " WrongAnimal sound " << std::endl;
}

std::string WrongAnimal::getType() const
{
	return this->type;
}