#include "Point.hpp"

int main( void ) 
{
	Point a(0, 0);
	Point b(0, 20);
	Point c(20, 20);
	Point d(10, 10);

	if (bsp(a,b,c,d))
		std::cout << "in" << std::endl;
	else
		std::cout << "out" << std::endl;
	return 0;
}