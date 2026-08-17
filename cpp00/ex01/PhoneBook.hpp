#include "Contact.hpp"
#include <iomanip>

class PhoneBook {
	private:
		Contact contacts[8];
		int i;
		int j;
	public:
		PhoneBook();
		int getOldContact();
		void setContact(std::string FirstName, std::string lastName, std::string nickName, std::string phoneNumber, std::string darkestSecret);
		std::string format(std::string s);
		void search();
		void searchWithID(std::string s);
};