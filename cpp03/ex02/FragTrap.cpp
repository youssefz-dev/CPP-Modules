#include "FragTrap.hpp"

FragTrap::FragTrap()
{
	std::cout << "FragTrap start the game" << std::endl;
	this->name = "FragTrap";
	this->HitPoints = 100;
	this->EnergyPoints = 100;
	this->AttackDamage = 30;
}

FragTrap::FragTrap(std::string name1)
{
	std::cout << "FragTrap start the game" << std::endl;
	this->name = name1;
	this->HitPoints = 100;
	this->EnergyPoints = 100;
	this->AttackDamage = 30;
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap end the game" << std::endl;
}

void FragTrap::attack(const std::string& target)
{
	if (!this->EnergyPoints || !this->HitPoints)
		return ;
	std::cout << "FragTrap " << this->name << " attacks " << target << ", causing " << this->AttackDamage << " points of damage!" << std::endl;
	this->EnergyPoints--;
}

void FragTrap::highFivesGuys(void)
{
	if (!this->EnergyPoints || !this->HitPoints)
		return ;
	std::cout << "positive high-fives request" << std::endl;
}