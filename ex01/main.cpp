#include "ScavTrap.hpp"

int main(){
    // ClapTrap a("Harry",10,10,0);

    // a.attack("Ron");
    // a.takeDamage(4);
    // a.takeDamage(9);
    // a.beRepaired(11);
    // a.attack("Ron");
    // a.takeDamage(4);

    ScavTrap b("Gendalf");
    b.takeDamage(10);
    b.ClapTrap::attack("S");
    b.attack("S1");
    return 0;
}