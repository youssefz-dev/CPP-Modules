#pragma once
#include <iostream>
#include <vector>
#include <algorithm>

class Span
{
	private:
		unsigned int s;
		std::vector<long> vec;

	public:
		Span();
		Span(unsigned int N);
		~Span();
		Span(const Span& origin);
		Span& operator=(const Span& origin);
		void addNumber(int num);
		long shortestSpan();
		long longestSpan();
		void insert(std::vector<long>::iterator b, std::vector<long>::iterator e);
};