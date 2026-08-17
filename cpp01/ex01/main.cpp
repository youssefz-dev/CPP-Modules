#include "Zombie.hpp"
#include "Zombie.h"

int main()
{
	Zombie* z = zombieHorde(5, "z");
	if (!z)
		return (1);
	for (int i = 0; i < 5; i++)
		z[i].announce();
	delete[] z;
}