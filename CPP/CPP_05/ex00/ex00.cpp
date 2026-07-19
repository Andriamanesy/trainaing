#include <iostream>
#include <string>

double	divide(double a, double b)
{
	if (b == 0)
		throw std :: string("Variable must different from 0");
	return (a/b);
}

int		main(int ac, char **av)
{
	(void) ac;
	(void) av;
	try
	{
		std:: cout << divide(7,2) << std:: endl;
		std:: cout << divide(7,0) << std:: endl;
	}
	catch(const std::string& error_msg)
	{
		std::cerr << error_msg << std::endl;
	}
	return 0;
}
