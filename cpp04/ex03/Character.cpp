#include "Character.hpp"
#include "AMateria.hpp"
#include "Ice.hpp"
#include "Cure.hpp"

Character::Character()
{
	this->name = "Character";
	for (int i = 0; i < 25; i++)
		this->tmp[i] = NULL;
	for (int i = 0; i < 4; i++)
		this->arr[i] = NULL;
}

Character::Character(std::string name)
{
	this->name = name;
	for (int i = 0; i < 25; i++)
		this->tmp[i] = NULL;
	for (int i = 0; i < 4; i++)
		this->arr[i] = NULL;
}

Character::~Character()
{
	for (int i = 0; i < 25; i++)
		if (this->tmp[i])
			delete this->tmp[i];
	for (int i = 0; i < 4; i++)
		if (this->arr[i])
			delete this->arr[i];
}

Character::Character(const Character& origin)
{
	if (this != &origin)
	{
		name = origin.name;
		for (int i = 0; i < 4; i++)
		{
			if (!origin.arr[i])
				break ;
			this->arr[i] = origin.arr[i]->clone();
		}
		for (int i = 0; i < 25; i++)
		{
			if (!origin.tmp[i])
				break ;
			this->tmp[i] = origin.tmp[i]->clone();
		}
	}
}

Character& Character::operator=(const Character& origin)
{
	if (this != &origin)
	{
		name = origin.name;
		for (int i = 0; i < 4; i++)
		{
			if (!origin.arr[i])
				break ;
			delete this->arr[i];
			this->arr[i] = origin.arr[i]->clone();
		}
		for (int i = 0; i < 25; i++)
		{
			if (!origin.tmp[i])
				break ;
			delete this->tmp[i];
			this->tmp[i] = origin.tmp[i]->clone();
		}
	}
	return *this;
}

std::string const& Character::getName() const
{
	return this->name;
}

void Character::equip(AMateria* m)
{
	for (int i = 0; i < 4; i++)
	{
		if (!this->arr[i])
		{
			this->arr[i] = m;
			return ;
		}
	}
	delete m;
}

void Character::unequip(int idx)
{
	for (int i = 0; i < 4; i++)
	{
		if (this->arr[i] && i == idx)
		{
			for (int j = 0; j < 25; j++)
			{
				if (!this->tmp[j])
				{
					this->tmp[j] = this->arr[i];
					this->arr[i] = NULL;
					return ;
				}
			}
		}
	}
}

void Character::use(int idx, ICharacter& target)
{
	for (int i = 0; i < 4; i++)
		if (this->arr[i] && i == idx)
			this->arr[i]->use(target);
}