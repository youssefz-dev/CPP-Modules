#include "HumanB.hpp"

HumanB::HumanB(std::string name)
{
	this->name = name;
	this->weapon = NULL;
}

void HumanB::setWeapon(Weapon& weapon)
{
	this->weapon = &weapon;
}

void HumanB::attack()
{
	if (!this->weapon)
		std::cout << this->name << "attacks with no weapon\n";
	else
		std::cout << this->name << "attacks with " << this->weapon->getType() << "\n";
}