#ifndef SCAVTRAP_HPP
#define SCAVTRAP_HPP

#include "ClapTrap.hpp"

class ScavTrap : public ClapTrap
{
public:
	ScavTrap();					//default constructor
	ScavTrap(const std::string& name);		//parameterized constructor
	ScavTrap(const ScavTrap& other);		//copy constructor
	ScavTrap& operator=(const ScavTrap& other);	//cpy assignment operator
	~ScavTrap();					//destructor

	void attack(const std::string& target);		//override attack
	void guardGate();
};

#endif
