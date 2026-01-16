#include "PhoneBook.hpp"

PhoneBook::PhoneBook() {
	count = 0;
	nextIndex = 0;
}

void PhoneBook::addContact(Contact c)
{
	contacts[nextIndex] = c;
	nextIndex = (nextIndex + 1) % 8;
	if (count < 8)
		count++;
	std::cout << "Contact added\n";
}

static std::string truncate(std::string str)
{
	if (str.length() > 10)
		return (str.substr(0, 9) + '.');
	return str;
}

void PhoneBook::searchContacts() const
{
	if (count == 0)
	{
		std::cout << "No contact avliable\n";
		return ;
	}
	std::cout	<< "---------------------------------------------\n"
				<< "|" << std::setw(10) << "Index"
				<< "|" << std::setw(10) << "First Name"
				<< "|" << std::setw(10) << "Last Name"
				<< "|" << std::setw(10) << "Nickname" << "|\n"
				<< "---------------------------------------------\n";
	int i = 0;
	while (i < count)
	{
		std::cout	<< "|" << std::setw(10) << i
					<< "|" << std::setw(10) << truncate(contacts[i].getFirstName())
					<< "|" << std::setw(10) << truncate(contacts[i].getLastName())
					<< "|" << std::setw(10) << truncate(contacts[i].getNickname())
					<< "|" << "\n";
		i++;
	}
	std::cout << "---------------------------------------------\n";
	std::cout << "Enter index to display details: ";
	int idx;
	std::cin >> idx;

	if (std::cin.fail() || idx < 0 || idx >= count)
	{
		std::cin.clear();
		std::cin.ignore(10000, '\n');
		std::cout << "Invalid index\n";
		return ;
	}
	std::cout << "First Name: " << contacts[idx].getFirstName() << "\n";
	std::cout << "Last Name: " << contacts[idx].getLastName() << "\n";
	std::cout << "Nickname: " << contacts[idx].getNickname() << "\n";
	std::cout << "Phone Number: " << contacts[idx].getPhoneNumber() << "\n";
	std::cout << "Darkest Secret: " << contacts[idx].getDarkestSecret() << "\n";
	std::cin.ignore();
}