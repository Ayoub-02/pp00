#include "PhoneBook.hpp"

bool	isValidNumber(std::string str)
{
	if (str.empty())
		return false;
	size_t i = 0;
	while (i < str.length())
	{
		if (str[i] < '0' || str[i] > '9')
			return false;
		i++;
	}
	return true;
}

int main()
{
	PhoneBook phoneBook;
	std::string command;

	while (1)
	{
		std::cout << "Enter command (ADD, SEARCH, EXIT): ";
		std::getline(std::cin, command);

		if (command == "ADD")
		{
			Contact c;
			std::string input;

			std::cout << "First Name: ";
			std::getline(std::cin, input);
			c.setFirstName(input);

			std::cout << "Last Name: ";
			std::getline(std::cin, input);
			c.setLastName(input);

			std::cout << "Nickname: ";
			std::getline(std::cin, input);
			c.setNickname(input);
			while (true)
			{
				std::cout << "Phone Number: ";
				std::getline(std::cin, input);
				if (isValidNumber(input))
				{
					c.setPhoneNumber(input);
					break;
				}
				else
					std::cout << "Phone number must contain only digits!\n";
			}
			std::cout << "Darkest Secret: ";
			std::getline(std::cin, input);
			c.setDarkestSecret(input);

			phoneBook.addContact(c);
		}
		else if (command == "SEARCH")
			phoneBook.searchContacts();
		else if (command == "EXIT")
		{
			std::cout << "Exit!\n";
			break ;
		}
		else
			std::cout << "Invalid command\n";
	}
}