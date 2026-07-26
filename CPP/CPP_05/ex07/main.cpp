#include "ex07.hpp"

int	main(int ac, char **av)
{
	IdentityCard c1(42, 3.14);
	std:: cout << "-------------Initial value a and b ----------" << std::endl;
	std:: cout << "a value: " << c1.get_a() << " This adress is " << c1.get_adress_a() << std::endl;
	std:: cout << "b value: " << c1.get_b() << " This adress is " << c1.get_adress_b() << std::endl;
	std:: cout << "\n\n-------------Update value a -----------------" << std:: endl;
	c1.set_a(24);
	std:: cout << "a value: " << c1.get_a() << " This adress is " << c1.get_adress_a() << std::endl;
	std:: cout << "b value: " << c1.get_b() << " This adress is " << c1.get_adress_b() << std::endl;
	return 0;
}
