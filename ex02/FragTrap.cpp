
#include "FragTrap.hpp"
#include <iostream>

// Default constructor, initializes FragTrap with specific values
FragTrap::FragTrap() : ClapTrap()
{
	this->hitPoints = 100;
	this->energyPoints = 100;
	this->attackDamage = 30;
	std::cout << "FragTrap Default Constructor called" << std::endl;
}

// Parameterized constructor
FragTrap::FragTrap(std::string const & name) : ClapTrap(name)
{
	this->hitPoints = 100;
	this->energyPoints = 100;
	this->attackDamage = 30;
	std::cout << "FragTrap " << this->name << " Constructor called" << std::endl;
}

// Copy constructor
FragTrap::FragTrap(FragTrap const & other) : ClapTrap(other)
{
	std::cout << "FragTrap Copy Constructor called" << std::endl;
}

// Copy assignment operator
FragTrap & FragTrap::operator=(FragTrap const & other)
{
	std::cout << "FragTrap Copy Assignment Operator called" << std::endl;
	if (this != &other)
	{
		ClapTrap::operator=(other);
	}
	return (*this);
}

// Destructor
FragTrap::~FragTrap()
{
	std::cout << "FragTrap Destructor for " << this->name << " called" << std::endl;
}

// Special FragTrap ability
void FragTrap::highFivesGuys(void)
{
	std::cout << "FragTrap " << this->name << " says: HIGH FIVE GUYS! :D" << std::endl;
}
