#pragma once
#include <iostream>
#include <vector>
#include <deque>
#include <cmath>

class PmergeMe
{
	private:
		std::vector<int> vec;
		std::deque<int> deq;
	public:
		PmergeMe();
		~PmergeMe();
		PmergeMe(const PmergeMe& origin);
		PmergeMe& operator=(const PmergeMe& origin);
		bool isNum(std::string s);
		void swap(int &x, int &y);
		std::vector<int> vbatchesFun(int size);
		std::deque<int> dbatchesFun(int size);
		void vrun();
		void show();
		void addtovec(std::string &str);
		void fs(std::vector<int> &vec);
		void drun();
		void addtodeq(std::string &str);
		void fs(std::deque<int> &deq);
		int size();
};