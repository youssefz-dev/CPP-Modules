#include "WrongCat.hpp"

WrongCat::WrongCat()
{
	std::cout << "WrongCat start the game" << std::endl;
	this->type = "WrongCat";
}

WrongCat::~WrongCat()
{
	std::cout << "WrongCat end the game" << std::endl;
}

void WrongCat::makeSound() const
{
	std::cout << this->type << " WrongCat sound " << std::endl;
}

