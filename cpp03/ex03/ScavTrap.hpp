#pragma once
#include "ClapTrap.hpp"

class ScavTrap : virtual public ClapTrap
{
	public:
		ScavTrap();
		ScavTrap(std::string name1);
		~ScavTrap();
		void attack(const std::string& target);
		void guardGate();
};