#pragma once
#include <iostream>

template<typename T, typename S, typename F> 
void iter(T& arr, const S& size, F& f)
{
	for (int i = 0; i < size; i++)
		f(arr[i]);
}

template<typename T>
void add(T& t)
{
	t += t;
}

template<typename T>
void print(const T& t)
{
	std::cout << t << std::endl;
}