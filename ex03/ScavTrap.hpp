#pragma once

#include "ClapTrap.hpp"

class ScavTrap: virtual public ClapTrap
{
	private:
		int	gate_keeper;
	public:
		//ocf
		ScavTrap();
		ScavTrap(const ScavTrap& other);
		ScavTrap&	operator=(const ScavTrap& other);
		~ScavTrap();

		ScavTrap(std::string name);
		void	attack(const std::string &target);
		void	guardGate();
};
