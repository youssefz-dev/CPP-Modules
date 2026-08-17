#pragma once
#include "AMateria.hpp"
#include "ICharacter.hpp"

class Ice : public AMateria
{
	public:
		Ice();
		Ice(std::string type);
		~Ice();
		void ice(std::string type);
		AMateria* clone() const ;
		void use(ICharacter& target);
};