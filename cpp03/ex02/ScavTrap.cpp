#include "ScavTrap.hpp"

ScavTrap::ScavTrap()
{
	std::cout << "ScavTrap start the game" << std::endl;
	this->name = "ScavTrap";
	this->HitPoints = 100;
	this->EnergyPoints = 50;
	this->AttackDamage = 20;
}

ScavTrap::ScavTrap(std::string name1)
{
	std::cout << "ScavTrap start the game" << std::endl;
	this->name = name1;
	this->HitPoints = 100;
	this->EnergyPoints = 50;
	this->AttackDamage = 20;
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap end the game" << std::endl;
}

void ScavTrap::attack(const std::string& target)
{
	if (!this->EnergyPoints || !this->HitPoints)
		return ;
	std::cout << "ScavTrap " << this->name << " attacks " << target << ", causing " << this->AttackDamage << " points of damage!" << std::endl;
	this->EnergyPoints--;
}

void ScavTrap::guardGate()
{
	if (!this->EnergyPoints || !this->HitPoints)
		return ;
	std::cout << "ScavTrap is now in Gatekeeper mode." << std::endl;
}