#pragma once
#include <stack>
#include <iostream>
#include <list>

template <typename T>
class MutantStack : public std::stack<T>
{
	public:
		MutantStack()
		{

		}

		~MutantStack()
		{

		}

		MutantStack(const MutantStack& origin) : std::stack<T>(origin)
		{

		}

		MutantStack& operator=(const MutantStack& origin)
		{
			std::stack<T>::operator=(origin);
			return *this;
		}

  		typedef typename std::deque<T>::iterator iterator;
		
        iterator begin()
        {
            return this->c.begin();
        }

        iterator end()
        {
            return this->c.end();
        }
};