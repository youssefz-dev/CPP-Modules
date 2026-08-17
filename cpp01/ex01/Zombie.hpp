#pragma once

#include <iostream>

class Zombie {
	private:
		std::string name;

	public:
		~Zombie();
		void announce();
		void setName(std::string name);
		std::string getName();
};