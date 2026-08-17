#include "Contact.hpp"

Contact::Contact()
{
	this->id = 0;
	this->time = 0;
}

int	Contact::getId()
{
	return id;
}
int Contact::getTime()
{
	return time;
}
std::string	Contact::getFirstName()
{
	return firstName;
}
std::string	Contact::getLastName()
{
	return lastName;
}
std::string	Contact::getNickName()
{
	return nickName;
}
std::string	Contact::getPhoneNumber()
{
	return phoneNumber;
}
std::string	Contact::getDarkestSecret()
{
	return darkestSecret;
}

void	Contact::setId(int id)
{
	this->id = id;
}
void	Contact::setTime(int time)
{
	this->time = time;
}
void	Contact::setFirstName(std::string firstName)
{
	this->firstName = firstName;
}
void	Contact::setLastName(std::string lastName)
{
	this->lastName = lastName;
}
void	Contact::setNickName(std::string nickName)
{
	this->nickName = nickName;
}
void	Contact::setPhoneNumber(std::string phoneNumber)
{
	this->phoneNumber = phoneNumber;
}
void	Contact::setDarkestSecret(std::string darkestSecret)
{
	this->darkestSecret = darkestSecret;
}