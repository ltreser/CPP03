#include "ScavTrap.hpp"
#include <iostream>

ScavTrap::ScavTrap() //default constructor
	: ClapTrap("Default")
{
	hitPoints = 100;
	energyPoints = 50;
	attackDamage = 20;
	std::cout << "ScavTrap default constructor called for " << name << std::endl;
}

ScavTrap::ScavTrap(const std::string& name) //parameterized constructor
	: ClapTrap(name)
{
	hitPoints = 100;
	energyPoints = 50;
	attackDamage = 20;
	std::cout << "ScavTrap parameterized constructor called for " << this->name << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other) //copy destructor
	: ClapTrap(other)
{
	std::cout << "ScavTrap copy constructor called for " << name << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap &other) //copy assignment operator
{
	std::cout << "ScavTrap copy assignment operator called" << std::endl;
	if (this != &other)
		ClapTrap::operator=(other);
	return *this;
}

ScavTrap::~ScavTrap() //destructor
{
	std::cout << "ScavTrap destructor called for " << name << std::endl;
}

void ScavTrap::attack(const std::string& target)
{
    if (hitPoints <= 0 || energyPoints <= 0)
    {
        std::cout << "ScavTrap " << name << " can't attack. No hitpoints or energy left!" << std::endl;
        return;
    }
    energyPoints--;
    std::cout << "ScavTrap " << name << " launches an attack on " << target
              << ", causing " << attackDamage << " points of damage!" << std::endl;
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << name << " is now in Gate keeper mode!" << std::endl;
}
