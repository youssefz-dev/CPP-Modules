#pragma once 
#include "ClapTrap.hpp"

class FragTrap : public ClapTrap
{
	public:
		FragTrap();
		FragTrap(std::string name1);
		~FragTrap();
		void attack(const std::string& target);
		void highFivesGuys(void);
};
