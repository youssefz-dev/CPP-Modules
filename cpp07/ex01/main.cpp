#include "iter.hpp"

void mlt(int& num)
{
	num *= num;
}

int main()
{
	int arr[4] = {1, 2, 3, 4};
	iter(arr, 4, add<int>);
	for (int i = 0; i < 4; i++)
		std::cout << arr[i] << std::endl;

	std::string arr1[4] = {"file1", "file2", "file3", "file4"};
	iter(arr1, 4, add<std::string>);
	for (int i = 0; i < 4; i++)
		std::cout << arr1[i] << std::endl;

	int arr2[4] = {1, 2, 3, 4};
	iter(arr2, 4, mlt);
	for (int i = 0; i < 4; i++)
		std::cout << arr2[i] << std::endl;

	const std::string arr3[4] = {"file1", "file2", "file3", "file4"};
	iter(arr3, 4, print<std::string>);
}