#include "PmergeMe.hpp"

PmergeMe::PmergeMe()
{
	
}

PmergeMe::~PmergeMe()
{

}

PmergeMe::PmergeMe(const PmergeMe& origin)
{
	*this = origin;
}

PmergeMe& PmergeMe::operator=(const PmergeMe& origin)
{
	if (this != &origin)
		return *this;
	return *this;
}

bool PmergeMe::isNum(std::string s)
{
	if (s.empty())
		return false;
	int i = 0;
	if (s[i] == '+')
		s = s.substr(1, s.length());
	while (s[i])
	{
		if (!std::isdigit(s[i]))
			return false;
		i++;
	}
	if (s.length() > 10 || std::atol(s.c_str()) > INT_MAX)
		return false;
	return true;
}

void PmergeMe::swap(int &x, int &y)
{
	if (x < y)
	{
		int z = x;
		x = y;
		y = z;
	}
}

void PmergeMe::vrun()
{
	fs(vec);
}

void PmergeMe::show()
{
	for (std::vector<int>::iterator it = vec.begin(); it != vec.end(); it++)
		std::cout << *it << " ";
	std::cout << std::endl;
}

void PmergeMe::addtovec(std::string &str)
{
	vec.push_back(std::atoi(str.c_str()));
}

std::vector<int> PmergeMe::vbatchesFun(int size)
{
	std::vector<int> vec;
	for (int i = 1; i <= size; i++)
	{
		int x = (std::pow(2, i + 1) + std::pow(-1, i)) / 3;
		if (x >= size)
		{
			vec.push_back(size);
			break;
		}
		vec.push_back(x);
	}
	return vec;
}

void PmergeMe::fs(std::vector<int> &vec)
{
	if (vec.size() == 1)
		return;
	int x = -1;
	if (vec.size() % 2 != 0)
	{
		x = vec.at(vec.size() - 1); 
		vec.pop_back();
	}
	std::vector<std::pair<int , int> > vecp;
	for (std::vector<int>::iterator it = vec.begin(); it != vec.end(); it++)
	{
		int a = *it;
		it++;
		int b;
		b = *it;
		swap(a, b);
		vecp.push_back(std::make_pair(a, b));
	}
	std::vector<int> vec1;
	std::vector<int> vec2;
	for (std::vector<std::pair<int , int> >::iterator it = vecp.begin(); it != vecp.end(); it++)
	{
		vec1.push_back(it->first);
		vec2.push_back(it->second);
	}
	if (x != -1)
		vec2.push_back(x);
	fs(vec1);
	vec1.insert(std::lower_bound(vec1.begin(), vec1.end(), *vec2.begin()), *vec2.begin());
	std::vector<int> batches;
	batches = vbatchesFun(vec2.size());
	std::vector<int>::iterator batche1 = batches.begin();
	std::vector<int>::iterator batche2 = batches.begin() + 1;
	while (batche2 != batches.end())
	{
		for (int i = *batche2 - 1; i >= *batche1; i--)
			vec1.insert(std::lower_bound(vec1.begin(), vec1.end(), vec2[i]), vec2[i]);
		batche1++;
		batche2++;
	}
	vec = vec1;
}

void PmergeMe::drun()
{
	fs(deq);
}

void PmergeMe::addtodeq(std::string &str)
{
	deq.push_back(std::atoi(str.c_str()));
}

std::deque<int> PmergeMe::dbatchesFun(int size)
{
	std::deque<int> deq;
	for (int i = 1; i <= size; i++)
	{
		int x = (std::pow(2, i + 1) + std::pow(-1, i)) / 3;
		if (x >= size)
		{
			deq.push_back(size);
			break;
		}
		deq.push_back(x);
	}
	return deq;
}

void PmergeMe::fs(std::deque<int> &deq)
{
	if (deq.size() == 1)
		return;
	int x = -1;
	if (deq.size() % 2 != 0)
	{
		x = deq.at(deq.size() - 1); 
		deq.pop_back();
	}
	std::deque<std::pair<int , int> > deqp;
	for (std::deque<int>::iterator it = deq.begin(); it != deq.end(); it++)
	{
		int a = *it;
		it++;
		int b;
		b = *it;
		swap(a, b);
		deqp.push_back(std::make_pair(a, b));
	}
	std::deque<int> deq1;
	std::deque<int> deq2;
	for (std::deque<std::pair<int , int> >::iterator it = deqp.begin(); it != deqp.end(); it++)
	{
		deq1.push_back(it->first);
		deq2.push_back(it->second);
	}
	if (x != -1)
		deq2.push_back(x);
	fs(deq1);
	deq1.insert(std::lower_bound(deq1.begin(), deq1.end(), *deq2.begin()), *deq2.begin());
	std::deque<int> batches;
	batches = dbatchesFun(deq2.size());
	std::deque<int>::iterator batche1 = batches.begin();
	std::deque<int>::iterator batche2 = batches.begin() + 1;
	while (batche2 != batches.end())
	{
		for (int i = *batche2 - 1; i >= *batche1; i--)
			deq1.insert(std::lower_bound(deq1.begin(), deq1.end(), deq2[i]), deq2[i]);
		batche1++;
		batche2++;
	}
	deq = deq1;
}

int PmergeMe::size()
{
	return vec.size();
}