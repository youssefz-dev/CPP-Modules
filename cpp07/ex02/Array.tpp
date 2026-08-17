#include "Array.hpp"

template <typename T>
Array<T>::Array()
{
	s = 0;
	data = NULL;
}

template <typename T>
Array<T>::Array(unsigned int n)
{
	s = n;
	data = new T[n];
}

template <typename T>
Array<T>::Array(const Array& origin)
{
	this->data = NULL;
	*this = origin;
}

template <typename T>
Array<T>& Array<T>::operator=(const Array<T>& origin)
{
	if (this != &origin)
	{
		s = origin.s;
		delete[] data;
		data = new T[origin.s];
		for (int i = 0; i < origin.s; i++)
			data[i] = origin.data[i];
	}
	return *this;
}

template <typename T>
T& Array<T>::operator[](int i)
{
	if (i < 0 || i >= s)
		throw std::range_error("range error");
	return this->data[i];
}

template <typename T>
Array<T>::~Array()
{
	delete[] data;
}

template <typename T>
int Array<T>::size()
{
	return s;
}