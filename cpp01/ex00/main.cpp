#include "Zombie.hpp"
#include "Zombie.h"

int main()
{
	randomChump("Zombie1");
	Zombie *z = newZombie("Zombie2");
	z->announce();
	delete z;
}