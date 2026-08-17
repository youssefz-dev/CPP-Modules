#include "Cat.hpp"

Cat::Cat()
{
	std::cout << "Cat start the game" << std::endl;
	this->type = "Cat";
	this->ptr = new Brain;
}

Cat::~Cat()
{
	std::cout << "Cat end the game" << std::endl;
	delete this->ptr;
}

Cat::Cat(const Cat& origin) : Animal(origin)
{
	if (&origin != this)
	{
		type = origin.type;
		ptr = new Brain;
	}
}

Cat& Cat::operator=(const Cat& origin)
{
	if (&origin != this)
	{
		type = origin.type;
		delete ptr;
		ptr = new Brain;
	}
	return *this;
}

void Cat::makeSound() const
{
	std::cout << this->type << " meowing " << std::endl;
}