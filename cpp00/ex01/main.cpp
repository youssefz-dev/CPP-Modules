#include "PhoneBook.hpp"

int is_number(std::string s)
{
	int i = 0;
	while (s[i])
	{
		if (!std::isdigit(s[i]))
			return 0;
		i++;
	}
	return 1;
}

int is_print(std::string s)
{
	int i = 0;
	while (s[i])
	{
		if (!std::isprint(s[i]))
			return 0;
		i++;
	}
	i = 0;
	int size = 0;
	while (s[i])
	{
		if (std::isspace(s[i]))
			size++;
		i++;
	}
	if (size == i)
		return 0;
	return 1;
}

int main()
{
	PhoneBook Phonebook;

	while (1)
	{
		std::string s1;
		std::cout << "- - Command : \t";
		if (!std::getline(std::cin, s1))
			break ;
		if (s1 == "ADD")
		{
			std::string firstName;
			std::string lastName;
			std::string nickName;
			std::string phoneNumber;
			std::string darkestSecret;

			while (firstName.empty() || !is_print(firstName))
			{
				std::cout << "First Name : \t";
				if (!std::getline(std::cin, firstName))
					return 0;
				if (firstName.empty() || !is_print(firstName))
					std::cout << "Invalid First Name\n";
			}
			while (lastName.empty() || !is_print(lastName))
			{
				std::cout << "Last Name : \t";
				if (!std::getline(std::cin, lastName))
					return 0;
				if (lastName.empty() || !is_print(lastName))
					std::cout << "Invalid Last Name\n";
			}
			while (nickName.empty() || !is_print(nickName))
			{
				std::cout << "Nick Name : \t";
				if (!std::getline(std::cin, nickName))
					return 0;
				if (nickName.empty() || !is_print(nickName))
					std::cout << "Invalid Nick Name\n";
			}
			while (!is_number(phoneNumber) || phoneNumber.empty() || !is_print(phoneNumber))
			{
				std::cout << "Phone Number : \t";
				if (!std::getline(std::cin, phoneNumber))
					return 0;
				if (phoneNumber.empty() || !is_number(phoneNumber) || !is_print(phoneNumber))
					std::cout << "Invalid Phone Number\n";
			}
			while (darkestSecret.empty() || !is_print(darkestSecret))
			{
				std::cout << "Darkest Secret : \t";
				if (!std::getline(std::cin, darkestSecret))
					return 0;
				if (darkestSecret.empty() || !is_print(darkestSecret))
					std::cout << "Invalid Darkest Secret\n";
			}
			Phonebook.setContact(firstName, lastName, nickName, phoneNumber, darkestSecret);
		}
		else if (s1 == "SEARCH")
		{
			std::string id;
			
			Phonebook.search();
			std::cout << "Search With Id : \t";
			if (!std::getline(std::cin, id))
				return 0;
			Phonebook.searchWithID(id);
		}
		else if (s1 == "EXIT")
			return 1;
		else
			std::cout << "Invalid Command\n";
	}
	return 0;
}
