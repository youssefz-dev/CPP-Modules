#pragma once
#include "ICharacter.hpp"
#include <iostream>

class Character : public ICharacter
{
	private:
		std::string name;
		AMateria* arr[4];
		AMateria* tmp[25];
	public:
		Character();
		Character(std::string name);
		~Character();
		Character(const Character& origin);
		Character& operator=(const Character& origin);
		std::string const& getName() const;
		void equip(AMateria* m);
		void unequip(int idx);
		void use(int idx, ICharacter& target);
};