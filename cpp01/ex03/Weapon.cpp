#include "Weapon.hpp"

Weapon::Weapon(std::string type)
{
	this->type = type;
}

const std::string& Weapon::getType()
{
	const std::string& a = this->type;
	return a;
}

void Weapon::setType(std::string newType)
{
	this->type = newType;
}