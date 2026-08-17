#include "Zombie.hpp"

Zombie::~Zombie()
{
	std::cout << "Game Over" << name << "\n";
}

void Zombie::announce()
{
	std::cout << name << ": BraiiiiiiinnnzzzZ...\n";
}

void Zombie::setName(std::string name)
{
	this->name = name;
}

std::string Zombie::getName()
{
	return this->name;
}