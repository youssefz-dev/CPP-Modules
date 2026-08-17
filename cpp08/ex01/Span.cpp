#include "Span.hpp"

Span::Span()
{
	s = 0;
}

Span::Span(unsigned int N)
{
	s = N;
}

Span::~Span()
{

}

Span::Span(const Span& origin)
{
	*this = origin;
}

Span& Span::operator=(const Span& origin)
{
	if (this != &origin)
	{
		s = origin.s;
		vec = origin.vec;
	}
	return *this;
}

void Span::addNumber(int num)
{
	if (vec.size() < s)
		vec.push_back(num);
	else
		throw std::logic_error("Error");
}

long Span::shortestSpan()
{
	if (vec.size() <= 1)
		throw std::logic_error("Error");
	std::vector<long> vec1 = vec;
	std::sort(vec1.begin(), vec1.end());
	std::vector<long>::iterator it1 = vec1.begin();
	std::vector<long>::iterator it2 = vec1.begin();
	it2++;
	long x = *it2 - *it1;
	while (1)
	{
		it1++;
		it2++;
		if (it2 == vec1.end())
			break;
		if (*it2 - *it1 < x)
			x = *it2 - *it1;
	}
	return x;
}

long Span::longestSpan()
{
	if (vec.size() <= 1)
		throw std::logic_error("Error");
	long val = *std::max_element(vec.begin(), vec.end()) - *std::min_element(vec.begin(), vec.end());
	return val;
}

void Span::insert(std::vector<long>::iterator b, std::vector<long>::iterator e)
{
	while (b != e)
	{
		addNumber(*b);
		b++;
	}
}
