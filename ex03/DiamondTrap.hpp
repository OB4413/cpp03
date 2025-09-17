#pragma once

#include "FragTrap.hpp"

class DiamondTrap: public FragTrap , public ScavTrap{
	private:
		std::string _name;
	public:
		//ocf
		DiamondTrap();
		DiamondTrap(const DiamondTrap& other);
		DiamondTrap&	operator=(const DiamondTrap& other);
		~DiamondTrap();

		DiamondTrap(std::string name);
		void	attack(const std::string &target);
		void	whoAmI();
};
