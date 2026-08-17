#pragma once
#include <iostream>

template<typename T> 
void swap(T& v1, T& v2)
{
	T v3;

	v3 = v1;
	v1 = v2;
	v2 = v3;
}

template<typename T> 
T min(T& v1, T& v2)
{
	if (v1 < v2)
		return v1;
	else
		return v2;
}

template<typename T> 
T max(T& v1, T& v2)
{
	if (v1 > v2)
		return v1;
	else
		return v2;
}