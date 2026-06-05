#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

int main() {
    std::cout << "--- Creating a ClapTrap ---" << std::endl;
    ClapTrap basic("CL4P-TP");
    basic.attack("target dummy");
    basic.takeDamage(5);
    basic.beRepaired(3);

    std::cout << "\n--- Creating a ScavTrap ---" << std::endl;
    ScavTrap scav("SC4V-TP");
    scav.attack("bandit");
    scav.takeDamage(30);
    scav.beRepaired(10);
    scav.guardGate();

    std::cout << "\n--- Copy construction of ScavTrap ---" << std::endl;
    ScavTrap scavCopy(scav);

    std::cout << "\n--- Assignment of ScavTrap ---" << std::endl;
    ScavTrap scavAssigned;
    scavAssigned = scav;

    std::cout << "\n--- End of main ---" << std::endl;
    return 0;
}

