#pragma once
#include <cstdlib>

template <typename T>
class Array
{
	private:
		T *data;
		int s;
	public:
		Array();
		Array(unsigned int n);
		Array(const Array& origin);
		Array& operator=(const Array& origin);
		T& operator[](int i);
		~Array();
		int size();
};

#include "Array.tpp"