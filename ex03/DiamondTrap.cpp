#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap(): ClapTrap(), FragTrap(), ScavTrap() {
	_name = "Unknown";
	this->name += "_clap_name";
	this->hp = 100;
	this->ep = 50;
	this->ad = 30;
	std::cout << "(DiamondTrap) the Default constructor called" << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap& other): ClapTrap(other), FragTrap(other), ScavTrap(other){
	*this = other;
	std::cout << "(DiamondTrap) the copy constructor called" << std::endl;
}

DiamondTrap&	DiamondTrap::operator=(const DiamondTrap& other){
	this->name = other.name;
	this->_name = other._name;
	this->hp = other.hp;
	this->ep = other.ep;
	this->ad = other.ad;
	return *this;
}

DiamondTrap::~DiamondTrap(){
	std::cout << "(DiamondTrap) the destructor called" << std::endl;
}

DiamondTrap::DiamondTrap(std::string name): ClapTrap(name + "_clap_name"), FragTrap(name), ScavTrap(name){
	this->_name = name;
	this->hp = 100;
	this->ep = 50;
	this->ad = 30;
	std::cout << "(DiamondTrap) the set name constructor called" << std::endl;
}

void	DiamondTrap::attack(const std::string &target){
	ScavTrap::attack(target);
}

void	DiamondTrap::whoAmI(){
	std::cout << "the name of DiamondTrap " << _name << std::endl;
	std::cout << "the name of ClapTrap " << name << std::endl;
}
