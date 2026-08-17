#pragma once
#include <algorithm>
#include <iostream>
#include <vector>

template <typename T>
void easyfind(T &val, int x)
{
	if (std::find(val.begin(), val.end(), x) != val.end())
		std::cout << x << " : was found" << std::endl;
	throw std::logic_error("Error");
}