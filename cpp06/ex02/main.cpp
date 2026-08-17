#include "Base.hpp"

int main()
{
	Base base;

	Base *ptr = base.generate();
	base.identify(ptr);
	delete ptr;

	Base *ptr1 = base.generate();
	base.identify(*ptr1);
	delete ptr1;
}