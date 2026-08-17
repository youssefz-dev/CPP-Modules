#include "Serializer.hpp"

int main()
{
	try
	{
		Data d;
		d.x = 10;

		std::cout << "& : " << &d << std::endl;

		uintptr_t x = Serializer::serialize(&d);
		std::cout << "unitptr_t : " << x << std::endl;

		Data* d1 = Serializer::deserialize(x);
		std::cout << "Data : " << d1->x << std::endl;
	}
	catch (int i)
	{
		return i;
	}
}