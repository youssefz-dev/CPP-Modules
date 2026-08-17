#include "PhoneBook.hpp"
#include <cstdlib>

PhoneBook::PhoneBook()
{
	this->i = 0;
	this->j = 0;
}

int PhoneBook::getOldContact()
{
	int j = contacts[0].getTime();
	int x = 0;
	int size = sizeof(contacts) / sizeof(contacts[0]);
	for (int i = 0; i < size; i++)
	{
		if (contacts[i].getTime() < j)
		{
			x = i;
			j = contacts[i].getTime();
		}
	}
	return x;
}

void PhoneBook::setContact(std::string FirstName, std::string lastName, std::string nickName, std::string phoneNumber, std::string darkestSecret)
{
	if (contacts[7].getId() != 0)
		i = getOldContact();
	contacts[i].setTime(j);
	contacts[i].setId(i + 1);
	contacts[i].setFirstName(FirstName);
	contacts[i].setLastName(lastName);
	contacts[i].setNickName(nickName);
	contacts[i].setPhoneNumber(phoneNumber);
	contacts[i].setDarkestSecret(darkestSecret);
	i++;
	j++;
	if (i == 8)
		i = 0;
}

std::string PhoneBook::format(std::string s)
{
	if (s.length() > 10)
	{
		s = s.substr(0, 10);
		s[9] = '.'; 
	}
	return s;
}

void PhoneBook::search()
{
	int size = sizeof(contacts) / sizeof(contacts[0]);
	std::cout << std::setw(10) << "index" << "|";
	std::cout << std::setw(10) << "First Name" << "|";
	std::cout << std::setw(10) << "Last Name" << "|";
	std::cout << std::setw(10) << "Nick Name" << "\n";
	for (int i = 0; i < size; i++)
	{
		if (contacts[i].getId() == 0)
			break ;
		std::cout << std::setw(10) << contacts[i].getId() << "|";
		std::cout << std::setw(10) << format(contacts[i].getFirstName()) << "|";
		std::cout << std::setw(10) << format(contacts[i].getLastName()) << "|";
		std::cout << std::setw(10) << format(contacts[i].getNickName()) << "\n";
	}
}

void PhoneBook::searchWithID(std::string s)
{
	if (s.length() > 1 || !std::isdigit(s[0]) || (std::atoi(s.c_str())  > 8 || std::atoi(s.c_str())  < 1) || contacts[std::atoi(s.c_str())  - 1].getId() == 0)
	{
		std::cout << "Invalid Index" << "\n";
		return ;
	}
	std::cout << "index : " << contacts[std::atoi(s.c_str())  - 1].getId() << "\n";
	std::cout << "Firs tName : " << contacts[std::atoi(s.c_str())  - 1].getFirstName() << "\n";
	std::cout << "Last Name : " << contacts[std::atoi(s.c_str())  - 1].getLastName() << "\n";
	std::cout << "Nick Name : " << contacts[std::atoi(s.c_str())  - 1].getNickName() << "\n";
	std::cout << "Phone Number : " << contacts[std::atoi(s.c_str())  - 1].getPhoneNumber() << "\n";
	std::cout << "Darkest Secret : " << contacts[std::atoi(s.c_str())  - 1].getDarkestSecret() << "\n";
}