#include "ClapTrap.hpp"
#include <iostream>

int main()
{
    std::cout << "\n--- Creating first ClapTrap ---" << std::endl;
    ClapTrap a("CL4P-TP");

    std::cout << "\n--- Testing attack, damage, repair ---" << std::endl;
    a.attack("Bandit");
    a.takeDamage(3);
    a.beRepaired(2);

    std::cout << "\n--- Creating copy using copy constructor ---" << std::endl;
    ClapTrap b(a);

    std::cout << "\n--- Creating default ClapTrap and using assignment operator ---" << std::endl;
    ClapTrap c;
    c = a;

    std::cout << "\n--- Testing energy exhaustion ---" << std::endl;
    for (int i = 0; i < 11; ++i)  // Use up all energy
        c.attack("Dummy");

    std::cout << "\n--- Testing dead ClapTrap ---" << std::endl;
    c.takeDamage(20);
    c.attack("Someone");
    c.beRepaired(5);

    std::cout << "\n--- Program end ---" << std::endl;
    return 0;
}

