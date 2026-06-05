#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include <iostream>

int main()
{
    std::cout << "\n--- Creating ClapTrap ---" << std::endl;
    ClapTrap clap("CL4P-TP");
    clap.attack("Bandit");
    clap.takeDamage(3);
    clap.beRepaired(2);

    std::cout << "\n--- Creating ScavTrap ---" << std::endl;
    ScavTrap scav("SC4V-TP");
    scav.attack("Bandit");
    scav.guardGate();

    std::cout << "\n--- Creating FragTrap ---" << std::endl;
    FragTrap frag("FR4G-TP");
    frag.attack("Enemy");
    frag.highFivesGuys();

    std::cout << "\n--- Copying FragTrap ---" << std::endl;
    FragTrap fragCopy(frag);

    std::cout << "\n--- Assigning FragTrap ---" << std::endl;
    FragTrap fragAssign;
    fragAssign = frag;

    std::cout << "\n--- Program end ---" << std::endl;

    return 0;
}

