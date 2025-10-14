#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap(const std::string& name) : ClapTrap(name + "_clap_name"),
ScavTrap(), FragTrap(), _name(name){
    _hitPoints = 100;
    _energyPoints = 50;
    _attackDamage = 30;
    std::cout << "DiamondTrap constructor called" << std::endl;
}

DiamondTrap::~DiamondTrap() {
    std::cout << "DiamondTrap destructor called" << std::endl;
}

    void DiamondTrap::attack(const std::string &target){
        ScavTrap::attack(target);
    }

    void DiamondTrap::whoAmI()
    {
        std::cout << "DiamondTrap name is " << _name << std::endl;
        std::cout << "ClapTrap name is " << ClapTrap::_name << std::endl;
    }
