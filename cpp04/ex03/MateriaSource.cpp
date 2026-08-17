#include "MateriaSource.hpp"
#include "Ice.hpp"
#include "Cure.hpp"

MateriaSource::MateriaSource()
{
	for (int i = 0; i < 25; i++)
		this->arr[i] = NULL;
}

MateriaSource::~MateriaSource()
{
	for (int i = 0; i < 25; i++)
		if (this->arr[i])
			delete this->arr[i];
}

MateriaSource::MateriaSource(const MateriaSource& origin)
{
	if (this != &origin)
	{
		for (int i = 0; i < 25; i++)
		{
			if (!origin.arr[i])
				break;
			this->arr[i] = origin.arr[i]->clone();
		}
	}
}

MateriaSource& MateriaSource::operator=(const MateriaSource& origin)
{
	if (this != &origin)
	{
		for (int i = 0; i < 25; i++)
		{
			if (!origin.arr[i])
				break;
			delete this->arr[i];
			this->arr[i] = origin.arr[i]->clone();
		}
	}
	return *this;
}

void MateriaSource::learnMateria(AMateria* m)
{
	for (int i = 0; i < 25; i++)
	{
		if (!this->arr[i])
		{
			this->arr[i] = m;
			return ;
		}
	}
	delete m;
}

AMateria* MateriaSource::createMateria(std::string const& type)
{
	for (int i = 0; i < 25; i++)
		if (this->arr[i] && this->arr[i]->getType() == type)
			return this->arr[i]->clone();
	return (0);
}