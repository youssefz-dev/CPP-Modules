#pragma once
#include <iostream>
#include <sstream>
#include <stack>

class RPN
{
	private:
		std::stack<long> stack;
	public:
		RPN();
		~RPN();
		RPN(const RPN& origin);
		RPN& operator=(const RPN& origin);
		void parse(std::string s);
};