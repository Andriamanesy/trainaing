#include "ex07.hpp"

//Default constructor
IdentityCard::IdentityCard()
	: a(0), b(0.0)
{
	std::cout << "Default Constuctor" << std::endl;
}

//Classic Constructor
IdentityCard::IdentityCard(int a, double b)
	: a(a), b(b)
{
	std::cout << "Classic constructor" << std::endl;
}

//Copy constructor
IdentityCard::IdentityCard(const IdentityCard& other)
	: a(other.a), b(other.b)
{
	std:: cout << "Copy Constructor" << std:: endl;
}

//assignment operator
IdentityCard& IdentityCard::operator=(const IdentityCard& other)
{
	std:: cout << "assignment operator" << std:: endl;
	if (this != &other)
	{
		a = other.a;
		b = other.b;
	}
	return *this;
}

//destructor
IdentityCard:: ~IdentityCard()
{
	std:: cout << "The Destructor" << std:: endl;
}

const int* IdentityCard:: get_adress_a() const
{
	return &a;
}

const double* IdentityCard:: get_adress_b() const
{
	return &b;
}

int IdentityCard:: get_a() const
{
	return a;
}
void	IdentityCard:: set_a(int a)
{
	this->a = a;
}

double IdentityCard:: get_b() const
{
	return b;
}

