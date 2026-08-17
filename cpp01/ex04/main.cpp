#include <iostream>
#include <fstream>

int main(int ac, char **av)
{
	if (ac != 4)
		return (1);
	std::string file1 = av[1];
	std::string file2 = file1 + ".replace";
	std::string s1 = av[2];
	std::string s2 = av[3];
	if (file1.empty() || s1.empty())
		return (1);
	std::ifstream inputFile(av[1]);
	if (!inputFile)
		return 0;
	std::ofstream outputFile(file2.c_str());
	if (!outputFile)
		return 0;
	std::string line;
	std::string line1;
	getline(inputFile, line, '\0');
	while (1)
	{
		size_t pos = line.find(s1);
		if (pos == std::string::npos)
			break;
		line1.append(line.substr(0, pos));
		line1.append(s2);
		line.erase(0, pos + s1.length());
	}
	line1.append(line);
	outputFile << line1;
}