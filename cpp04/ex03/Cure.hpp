#pragma once
#include "AMateria.hpp"
#include "ICharacter.hpp"

class Cure : public AMateria
{
	public:
		Cure();
		Cure(std::string type);
		~Cure();
		void cure(std::string type);
		AMateria* clone() const ;
		void use(ICharacter& target);
};