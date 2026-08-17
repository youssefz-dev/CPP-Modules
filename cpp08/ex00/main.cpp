#include "easyfind.hpp"

int main()
{
	std::vector<int> vector;
	vector.push_back(1);
	vector.push_back(2);
	vector.push_back(3);
	vector.push_back(4);
	vector.push_back(5);

	try
	{
		easyfind(vector, 3);
		easyfind(vector, 0);
	}
	catch (std::exception& e)
	{
		std::cout << e.what() << '\n';
	}
}