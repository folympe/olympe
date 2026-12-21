/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olfhal <olfhal@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:43:22 by olfhal            #+#    #+#             */
/*   Updated: 2026/12/02 15:43:25 by olfhal           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <iostream>
#include <string>

ClapTrap::ClapTrap(void)
	: _name("Default"),
	  _hitPoints(10),
	  _energyPoints(10),
	  _attackDamage(0)
{
	std::cout
		<< "ClapTrap default constructor called."
		<< std::endl;
}

ClapTrap::ClapTrap(std::string name)
	: _name(name),
	  _hitPoints(10),
	  _energyPoints(10),
	  _attackDamage(0)
{
	std::cout
		<< "A ClapTrap named \"" << name
		<< "\" was constructed."
		<< std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& src)
	: _name(src._name),
	  _hitPoints(src._hitPoints),
	  _energyPoints(src._energyPoints),
	  _attackDamage(src._attackDamage)
{
	std::cout
		<< "ClapTrap copy constructor called."
		<< std::endl;
}

ClapTrap::~ClapTrap(void)
{
	std::cout
		<< "The ClapTrap named \"" << _name
		<< "\" was destroyed."
		<< std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& src)
{
	if (this != &src)
	{
		_name = src._name;
		_hitPoints = src._hitPoints;
		_energyPoints = src._energyPoints;
		_attackDamage = src._attackDamage;
	}
	return (*this);
}

std::string ClapTrap::getName(void) const
{
	return (_name);
}

unsigned int ClapTrap::getHitPoints(void) const
{
	return (_hitPoints);
}

unsigned int ClapTrap::getEnergyPoints(void) const
{
	return (_energyPoints);
}

unsigned int ClapTrap::getAttackDamage(void) const
{
	return (_attackDamage);
}

void ClapTrap::attack(std::string& target)
{
	if (_hitPoints == 0)
	{
		std::cout
			<< "ClapTrap " << _name
			<< " can't attack: it is destroyed."
			<< std::endl;
		return ;
	}
	if (_energyPoints == 0)
	{
		std::cout
			<< "ClapTrap " << _name
			<< " can't attack: its battery is depleted."
			<< std::endl;
		return ;
	}
	if (target == _name)
		target = "itself";
	_energyPoints--;
	std::cout
		<< "ClapTrap " << _name
		<< " attacks " << target
		<< " and hits for " << _attackDamage
		<< " damage!"
		<< std::endl;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (_hitPoints == 0)
	{
		std::cout
			<< "ClapTrap " << _name
			<< " can't take anymore damage: it is already beyond repair!"
			<< std::endl;
		return ;
	}
	if (amount >= _hitPoints)
	{
		_hitPoints = 0;
		std::cout
			<< "ClapTrap " << _name
			<< " takes " << amount
			<< " damage and is destroyed!"
			<< std::endl;
	}
	else
	{
		_hitPoints -= amount;
		std::cout
			<< "ClapTrap " << _name
			<< " takes " << amount
			<< " damage!"
			<< std::endl;
	}
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (_hitPoints == 0)
	{
		std::cout
			<< "ClapTrap " << _name
			<< " can't repair itself: it is too severely damaged."
			<< std::endl;
		return ;
	}
	if (_energyPoints == 0)
	{
		std::cout
			<< "ClapTrap " << _name
			<< " can't repair itself: its battery is depleted and needs recharging."
			<< std::endl;
		return ;
	}
	if (amount > (10 - _hitPoints))
		amount = 10 - _hitPoints;
	if (amount == 0)
	{
		_energyPoints--;
		std::cout
			<< "ClapTrap " << _name
			<< " wastes energy trying to repair itself when it is already in tip top shape."
			<< std::endl;
		return ;
	}
	_energyPoints--;
	_hitPoints += amount;
	std::cout
		<< "ClapTrap " << _name
		<< " repairs itself for " << amount << "."
		<< std::endl;
}
