
#include "ClapTrap.hpp"

// Default constructor
ClapTrap::ClapTrap() : name("Default"), hitPoints(10), energyPoints(10), attackDamage(0)
{
	std::cout << "ClapTrap " << name << " constructed with default values." << std::endl;
}
// Parameterized constructor
ClapTrap::ClapTrap(std::string const & name) : name(name), hitPoints(10), energyPoints(10), attackDamage(0)
{
	std::cout << "ClapTrap " << name << " constructed." << std::endl;
}
// Copy constructor
ClapTrap::ClapTrap(ClapTrap const & other)
{
	*this = other;
	std::cout << "ClapTrap " << name << " copy constructed." << std::endl;
}
// Copy assignment operator
ClapTrap & ClapTrap::operator=(ClapTrap const & other)
{
	if (this != &other)
	{
		name = other.name;
		hitPoints = other.hitPoints;
		energyPoints = other.energyPoints;
		attackDamage = other.attackDamage;
	}
	std::cout << "ClapTrap " << name << " assigned." << std::endl;
	return *this;
}
// Destructor
ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap " << name << " destructed." << std::endl;
}
// Attacks the target, causing damage
void ClapTrap::attack(const std::string& target)
{
	if (energyPoints > 0 && hitPoints > 0)
	{
		energyPoints--;
		std::cout << "ClapTrap " << name << " attacks " << target << ", causing " << attackDamage << " points of damage!" << std::endl;
	}
	else
	{
		std::cout << "ClapTrap " << name << " has insufficient energy or hit points to attack." << std::endl;
	}
}
// Deducts hit points based on damage amount
void ClapTrap::takeDamage(unsigned int amount)
{
	if (hitPoints <= amount)
	{
		hitPoints = 0;
		std::cout << "ClapTrap " << name << " takes " << amount << " points of damage and is now destroyed!" << std::endl;
	}
	else
	{
		hitPoints -= amount;
		std::cout << "ClapTrap " << name << " takes " << amount << " points of damage, remaining hit points: " << hitPoints << "." << std::endl;
	}
}
// Restores hit points by consuming energy
void ClapTrap::beRepaired(unsigned int amount)
{
	if (energyPoints > 0 && hitPoints > 0)
	{
		energyPoints--;
		hitPoints += amount;
		std::cout << "ClapTrap " << name << " is repaired by " << amount << " points, total hit points: " << hitPoints << "." << std::endl;
	}
	else
	{
		std::cout << "ClapTrap " << name << " has insufficient energy or hit points to repair." << std::endl;
	}
}
