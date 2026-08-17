#include "MutantStack.hpp"

int main()
{
	MutantStack<int> mstack;
	mstack.push(5);
	mstack.push(17);
	std::cout << mstack.top() << std::endl;
	mstack.pop();
	std::cout << mstack.size() << std::endl;
	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	//[...]
	mstack.push(0);
	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();
	++it;
	--it;
	std::cout << "!!!!!!!!!!!!!!!" << std::endl;
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}
	std::stack<int> s(mstack);

	std::cout << "!!!!!!!!!!!!!!!" << std::endl;

	std::list<int> list;
	list.push_back(5);
	list.push_back(17);
	std::cout << list.back() << std::endl;
	list.pop_back();
	std::cout << list.size() << std::endl;
	list.push_back(3);
	list.push_back(5);
	list.push_back(737);
	//[...]
	list.push_back(0);
	std::list<int>::iterator itl = list.begin();
	std::list<int>::iterator itel = list.end();
	++itl;
	--itl;
	std::cout << "!!!!!!!!!!!!!!!" << std::endl;
	while (itl != itel)
	{
		std::cout << *itl << std::endl;
		++itl;
	}
	std::list<int> s1(list);

	std::cout << "!!!!!!!!!!!!!!!" << std::endl;

	MutantStack<int> m1 = mstack;
	MutantStack<int>::iterator it1 = m1.begin();
	MutantStack<int>::iterator ite1 = m1.end();
	while (it1 != ite1)
	{
		std::cout << *it1 << std::endl;
		++it1;
	}

	std::cout << "!!!!!!!!!!!!!!!" << std::endl;

	m1 = mstack;
	MutantStack<int>::iterator it2 = m1.begin();
	MutantStack<int>::iterator ite2 = m1.end();
	while (it2 != ite2)
	{
		std::cout << *it2 << std::endl;
		++it2;
	}

	return 0;
}