#include "Cure.hpp"

Cure::Cure()
{
	this->type = "cure";
}

Cure::~Cure()
{
}

Cure::Cure(std::string type) : AMateria(type)
{
}

void Cure::cure(std::string type)
{
	this->type = type;
}

AMateria* Cure::clone() const
{
	AMateria* A = new Cure;
	return A;
}

void Cure::use(ICharacter& target)
{
	std::cout << "* heals " << target.getName() << "’s wounds *" << std::endl;
}