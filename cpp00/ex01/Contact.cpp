#include "Contact.hpp"

void Contact::setFirstName(std::string input)
{
	firstName = input;
}
void Contact::setLastName(std::string input)
{
	lastName = input;
}
void Contact::setNickname(std::string input)
{
	nickname = input;
}
void Contact::setPhoneNumber(std::string input)
{
	phoneNumber = input;
}

void Contact::setDarkestSecret(std::string input)
{
	darkestSecret = input;
}

std::string Contact::getFirstName() const	{ return(firstName); }
std::string Contact::getLastName() const	{ return(lastName); }
std::string Contact::getNickname() const	{ return(nickname); }
std::string Contact::getDarkestSecret() const	{ return(darkestSecret); }
std::string Contact::getPhoneNumber() const	{ return(phoneNumber); }
