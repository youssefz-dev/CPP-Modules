#include <iostream>

void	print(std::string s)
{
	int size = s.length();
	for (int i = 0; i < size; i++)
		s[i] = std::toupper(s[i]);
	std::cout << s;
}

int main(int ac, char **av)
{
	if (ac < 2)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *\n";
		return 1;
	}
	for (int i = 1; i < ac; i++)
		print(av[i]);
	std::cout << "\n";
	return 0;
}