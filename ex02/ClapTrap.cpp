#include "ClapTrap.hpp"
#include <iostream>


//for the orthodox canonical form we take:
//1) default constructor
//2) copy constructor
//3) copy assignment operator (for setting Classthingie 1 = Classthingie 2)
//4) destructor
//then anything additional


ClapTrap::ClapTrap() //default constructor
	: name("Default"), hitPoints(10), energyPoints(10), attackDamage(0)
{
	std::cout << "Default constructor called for Clap Trap " << name << std::endl;
}

ClapTrap::ClapTrap(const std::string& name) //parameterized constructor
	: name(name), hitPoints(10), energyPoints(10), attackDamage(0)
{
	std::cout << "Parameterized constructor called for ClapTrap " << name << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other) //copy constructor
	: name(other.name), hitPoints(other.hitPoints), energyPoints(other.energyPoints), attackDamage(other.attackDamage)
{
	std::cout << "Copy constructor called for ClapTrap " << name << std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other) //copy assignment operator
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
	{
		name = other.name;
		hitPoints = other.hitPoints;
		energyPoints = other.energyPoints;
		attackDamage = other.attackDamage;
	}
	return *this;
}

ClapTrap::~ClapTrap() //destructor
{
	std::cout << "Destructor called for ClapTrap " << name << std::endl;
}

void ClapTrap::attack(const std::string& target)
{
	if (hitPoints <= 0 || energyPoints <= 0)
	{
		std::cout << "ClapTrap " << name << " can't attack. no hitpoints or energy left!" << std::endl;
		return ;
	}
	energyPoints--;
	std::cout << "ClapTrap " << name << " attacks " << target << ", causing " << attackDamage << " points of damage!" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
    hitPoints -= amount;
    if (hitPoints < 0) 
	    hitPoints = 0;
    std::cout << "ClapTrap " << name << " takes " << amount
              << " points of damage! hitpoints now: " << hitPoints << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if (hitPoints <= 0 || energyPoints <= 0)
    {
        std::cout << "ClapTrap " << name << " can't repair. No hitpoints or energy left!" << std::endl;
        return;
    }
    energyPoints--;
    hitPoints += amount;

    std::cout << "ClapTrap " << name << " repairs itself, regaining "
              << amount << " hitpoint(s)! hitpoint(s) now: " << hitPoints << std::endl;
}
