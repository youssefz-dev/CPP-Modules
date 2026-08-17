#include "RPN.hpp"

RPN::RPN()
{

}

RPN::~RPN()
{

}

RPN::RPN(const RPN& origin)
{
	*this = origin;
}

RPN& RPN::operator=(const RPN& origin)
{
	if (this != &origin)
		this->stack = origin.stack;
	return *this;
}

void RPN::parse(std::string s)
{
	std::stringstream ss;
	ss << s;
	std::string s1;
	while (ss >> s1)
	{
		if (s1.length() != 1 || (!std::isdigit(s1[0]) && s1[0] != '+' && s1[0] != '-' && s1[0] != '*' && s1[0] != '/'))
			throw std::logic_error("Error");
		if (stack.size() >= 2 && !std::isdigit(s1[0]))
		{
			long n1 = stack.top();
			if (n1 > INT_MAX || n1 < INT_MIN)
				throw std::logic_error("Error");
			stack.pop();
			long n2 = stack.top();
			if (n2 > INT_MAX || n2 < INT_MIN)
				throw std::logic_error("Error");
			stack.pop();
			if (s1 == "+")
				stack.push(n2 + n1);
			else if (s1 == "-")
				stack.push(n2 - n1);
			else if (s1 == "*")
				stack.push(n2 * n1);
			else if (s1 == "/")
			{
				if (n1 == 0)
					throw std::logic_error("Error");
				stack.push(n2 / n1);
			}
		}
		else if (!std::isdigit(s1[0]))
			throw std::logic_error("Error");
		else
			stack.push(std::atoi(s1.c_str()));
	}
	if (stack.size() != 1)
		throw std::logic_error("Error");
	std::cout << stack.top() << std::endl;
}