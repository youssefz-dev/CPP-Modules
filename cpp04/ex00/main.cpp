#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"

int main()
{
	Cat a;
	Cat b(a);
	Cat c;
	c = b;

	Dog x;
	Dog y = x;
	Dog z;
	z = y;

	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	i->makeSound();
	j->makeSound();
	meta->makeSound();
	delete meta;
	delete i;
	delete j;

	std::cout << "!!!!!!!!!!!!!!!!!!!!!!!!!" << std::endl;

	WrongCat x1;
	WrongCat y1 = x1;
	WrongCat z1;
	z1 = y1;

	const WrongAnimal* Wrong = new WrongAnimal();
	const WrongAnimal* W = new WrongCat();
	std::cout << Wrong->getType() << " " << std::endl;
	std::cout << W->getType() << " " << std::endl;
	Wrong->makeSound();
	W->makeSound();
	delete Wrong;
	delete W;
	return 0;
}