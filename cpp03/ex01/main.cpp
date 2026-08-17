#include "ScavTrap.hpp"

int main()
{
	ScavTrap a("Robot");
	a.attack("Robot0");
	a.takeDamage(5);
	a.beRepaired(20);
	a.guardGate();
}