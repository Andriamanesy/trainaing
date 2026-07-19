#include <iostream>

void	to_check_age(int age)
{
	if (age < 1)
		throw std:: string("Age must be greater than 0");
	if (age < 18)
		throw 403;
	std :: cout << "Legal Age" << std::endl;
}

int		main(int ac, char **av)
{
	(void) ac;
	(void) av;
	int test_age[] = {0, 13, 20};

	for(int age:test_age)
	{
		std:: cout  << "Test with age: " << age << " ---" << std::endl;
		try
		{
			to_check_age(age);
		}
		catch(const std::string& err_msg)
		{
			std:: cout << err_msg << std::endl;
		}
		catch(double err_code)
		{
			std:: cout << "Error code: " << err_code << std:: endl;
		}
		catch(...)
		{
			std:: cout << "Default message error" << std:: endl;
		}
	}
	return 0;
}
