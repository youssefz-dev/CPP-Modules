#pragma once
#include "IMateriaSource.hpp"
#include <iostream>

class MateriaSource : public IMateriaSource
{
	private:
		AMateria* arr[25];
	public:
		MateriaSource();
		~MateriaSource();
		MateriaSource(const MateriaSource& origin);
		MateriaSource& operator=(const MateriaSource& origin);
		void learnMateria(AMateria* m);
		AMateria* createMateria(std::string const& type);
};