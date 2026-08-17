#include "Ice.hpp"

Ice::Ice()
{
	this->type = "ice";
}

Ice::~Ice()
{
}

Ice::Ice(std::string type) : AMateria(type)
{
}

void Ice::ice(std::string type)
{
	this->type = type;
}

AMateria* Ice::clone() const
{
	AMateria* A = new Ice;
	return A;
}

void Ice::use(ICharacter& target)
{
	std::cout << "* shoots an ice bolt at " << target.getName() <<" *" << std::endl;
}