#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
{
	std::cout << "ClapTrap start the game" << std::endl;
	this->name = "ClapTrap";
	this->HitPoints = 10;
	this->EnergyPoints = 10;
	this->AttackDamage = 0;
}

ClapTrap::ClapTrap(std::string name1)
{
	std::cout << "ClapTrap start the game" << std::endl;
	this->name = name1;
	this->HitPoints = 10;
	this->EnergyPoints = 10;
	this->AttackDamage = 0;
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap end the game" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& origin)
{
	*this = origin;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& origin)
{
	if (&origin != this)
	{
		name = origin.name;
		HitPoints = origin.HitPoints;
		EnergyPoints = origin.EnergyPoints;
		AttackDamage = origin.AttackDamage;
	}
	return *this;
}

void ClapTrap::attack(const std::string& target)
{
	if (!this->EnergyPoints || !this->HitPoints)
		return ;
	std::cout << "ClapTrap " << this->name << " attacks " << target << ", causing " << this->AttackDamage << " points of damage!" << std::endl;
	this->EnergyPoints--;
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if (!this->EnergyPoints || !this->HitPoints)
		return ;
	std::cout << "takeDamage : -" << amount << std::endl;
	if (amount > this->HitPoints)
		this->HitPoints = 0;
	else
		this->HitPoints -= amount;
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (!this->EnergyPoints || !this->HitPoints)
		return ;
	std::cout << "beRepaired : +" << amount << std::endl;
	this->HitPoints += amount;
	this->EnergyPoints--;
}