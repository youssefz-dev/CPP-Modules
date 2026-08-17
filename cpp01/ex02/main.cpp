#include <iostream>

int main()
{
	std::string s1 = "HI THIS IS BRAIN";

	std::string* stringPTR = &s1;
	std::string& stringREF = s1;

	std::cout << &s1 << "\n";
	std::cout << stringPTR << "\n";
	std::cout << &stringREF << "\n";

	std::cout << s1 << "\n";
	std::cout << *stringPTR << "\n";
	std::cout << stringREF << "\n";
}