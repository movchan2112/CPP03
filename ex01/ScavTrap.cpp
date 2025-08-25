#include <ScavTrap.hpp>

ScavTrap::ScavTrap(std::string name, int hit, int energy, int attack) : ClapTrap(name,hit,energy,attack){
    this->guardGate = false;
}

