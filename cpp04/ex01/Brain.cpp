#include "Brain.hpp"

Brain::Brain()
{
	std::cout << "Brain start the game" << std::endl;
}

Brain::~Brain()
{
	std::cout << "Brain end the game" << std::endl;
}

Brain::Brain(const Brain& origin)
{
	*this = origin;
}

Brain& Brain::operator=(const Brain& origin)
{
	if (&origin != this)
	{
		for (int i = 0; i < 100; i++)
		{
			ideas[i] = origin.ideas[i];
		}
	}
	return *this;
}
