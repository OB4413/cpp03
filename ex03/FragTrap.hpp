#pragma once

#include "ScavTrap.hpp"

class FragTrap: virtual public ClapTrap{
	public:
		//ocf
		FragTrap();
		FragTrap(const FragTrap& other);
		FragTrap&	operator=(const FragTrap& other);
		~FragTrap();

		FragTrap(std::string name);
		void	highFivesGuys();
};
