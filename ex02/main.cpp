
#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
	ClapTrap ct("CT-One");
	ct.attack("Target");
	ct.takeDamage(3);
	ct.beRepaired(2);
	ScavTrap st("ST-One");
	st.attack("Enemy");
	st.takeDamage(30);
	st.beRepaired(10);
	st.guardGate();
	ScavTrap st2(st);
	st2.attack("Copied Target");

	ScavTrap st3("ST-Third");
	st3 = st;
	st3.guardGate();

	FragTrap ft("FT-One");
	ft.attack("Zombie");
	ft.takeDamage(20);
	ft.beRepaired(10);
	ft.highFivesGuys();
	FragTrap ft2(ft);
	ft2.highFivesGuys();
	return 0;
}
