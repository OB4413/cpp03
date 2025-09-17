#include "DiamondTrap.hpp"

int main()
{
	std::cout << "claptrap testing\n\n";
	ClapTrap a;
	ClapTrap b("ousama");

	a.attack("some other robot");
	a.takeDamage(10);
	a.takeDamage(10);
	a.beRepaired(5);
	a.attack("some other other robot");
	b.beRepaired(3);
	for (int i = 0; i < 5; i++)
		b.attack("Cody-clone");
	b.takeDamage(3);
	b.beRepaired(3);

	std::cout << "\n\nscavtrap testing\n\n";
	ScavTrap c;
	ScavTrap d("yasin");

	for (int i = 0; i < 5; i++)
		c.attack("CloneTrap");
	c.takeDamage(21);
	c.beRepaired(22);
	c.guardGate();
	c.takeDamage(100);
	c.beRepaired(22);
	c.guardGate();
	d.attack("Savage-clone");
	d.takeDamage(101);
	d.takeDamage(15);
	d.attack("ScavTrap-clone");

	std::cout << "\n\nFragtrap testing\n\n";
	FragTrap e;
	FragTrap f("me");

	e.highFivesGuys();
	e.attack("some random dude");
	e.takeDamage(101);
	e.takeDamage(1);
	e.attack("some random dude");
	f.highFivesGuys();

	std::cout << "\n\ndiamondTrap testing\n\n";
	DiamondTrap j;
	DiamondTrap k("OB");

	j.whoAmI();
	j.attack("me");
	k.highFivesGuys();
	k.attack("some random dude");
	k.takeDamage(101);
	k.takeDamage(1);
	k.attack("some random dude");
	j.highFivesGuys();

	return (0);
}
