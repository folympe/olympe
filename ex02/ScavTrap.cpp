
#include "ScavTrap.hpp"

// Default constructor, initializes ScavTrap with specific values
ScavTrap::ScavTrap() : ClapTrap()
{
	hitPoints = 100;
	energyPoints = 50;
	attackDamage = 20;
	std::cout << "ScavTrap " << name << " constructed with default values." << std::endl;
}

// Parameterized constructor
ScavTrap::ScavTrap(std::string const & name) : ClapTrap(name)
{
	hitPoints = 100;
	energyPoints = 50;
	attackDamage = 20;
	std::cout << "ScavTrap " << this->name << " constructed." << std::endl;
}

// Copy constructor
ScavTrap::ScavTrap(ScavTrap const & other) : ClapTrap(other)
{
	std::cout << "ScavTrap " << name << " copy constructed." << std::endl;
}

// Copy assignment operator
ScavTrap & ScavTrap::operator=(ScavTrap const & other)
{
	if (this != &other)
	{
		ClapTrap::operator=(other);
	}
	std::cout << "ScavTrap " << name << " assigned." << std::endl;
	return *this;
}

// Destructor
ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap " << name << " destructed." << std::endl;
}

// Attacks target, overrides ClapTrap::attack
void ScavTrap::attack(const std::string& target)
{
	if (energyPoints > 0 && hitPoints > 0)
	{
		energyPoints--;
		std::cout << "ScavTrap " << name << " attacks " << target << ", causing " << attackDamage << " points of damage!" << std::endl;
	}
	else
	{
		std::cout << "ScavTrap " << name << " has insufficient energy or hit points to attack." << std::endl;
	}
}

// Special ScavTrap ability
void ScavTrap::guardGate()
{
	std::cout << "ScavTrap " << name << " is now in Gate keeper mode." << std::endl;
}
