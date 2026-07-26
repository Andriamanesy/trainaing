#ifndef	IDENTITYCARD_HPP
# define IDENTITYCARD_HPP

#include <iostream>

class	IdentityCard
{
	private:
		int	a;
		double b;
	
	public:
		IdentityCard();
		IdentityCard(int a, double b);
		IdentityCard(const IdentityCard& other);
		IdentityCard& operator=(const IdentityCard& other);
		~IdentityCard();
		int get_a() const;
		void set_a(int a);
		double get_b() const;
		const int* get_adress_a() const;
		const double* get_adress_b() const;
};

#endif
