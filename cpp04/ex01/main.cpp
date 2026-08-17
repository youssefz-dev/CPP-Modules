#include "Cat.hpp"
#include "Dog.hpp"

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

	Brain i1;
	Brain j1 = i1;
	Brain k1;
	k1 = i1;

	const Animal* j = new Dog();
	const Animal* i = new Cat();
	delete j;
	delete i;

	Animal* arr[100];

	for (int i = 0; i < 100; i++)
	{
		if (i < 50)
			arr[i] = new Cat();
		else
			arr[i] = new Dog();
	}
	for (int i = 0; i < 100; i++)
	{
		delete arr[i];
	}

	return 0;
}