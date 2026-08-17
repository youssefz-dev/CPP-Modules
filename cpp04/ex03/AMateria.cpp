#include "AMateria.hpp"
#include "ICharacter.hpp"

AMateria::AMateria()
{
	this->type = "AMateria";
}

AMateria::AMateria(std::string const& type)
{
	this->type = type;
}

AMateria::~AMateria()
{
}

AMateria::AMateria(const AMateria& origin)
{
	*this = origin;
}

AMateria& AMateria::operator=(const AMateria& origin)
{
	if (this != &origin)
	{
		type = origin.type;
	}
	return *this;
}

std::string const& AMateria::getType() const
{
	return this->type;
}

void AMateria::use(ICharacter& target)
{
	std::cout << "* " << target.getName() <<" *" << std::endl;
}