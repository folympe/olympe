
#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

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

	return 0;
}
