#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string name) : ClapTrap(name){
	_attackDamage = 20;
	_energyPoints = 50;
	_hitPoints = 100;
	std::cout << "ScavTrap Constructor called" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other){
	std::cout << "ScavTrap copy assigment operator called" << std::endl;
}

void    ScavTrap::GuardGate(){
	std::cout << "YOU SHALL NOT PASS" << std::endl;
}

ScavTrap::~ScavTrap(){
	std::cout << "ScavTrap destructor called" << std::endl;
};


void ScavTrap::attack(const std::string& target){
	if(_hitPoints > 0 && _energyPoints > 0){
		_energyPoints--;
		std::cout << "ScavTrap " << _name << " attacks " << target << " causing "
		<< _attackDamage << " points of damage!" << std::endl;
	}
	else{
		std::cout << "ScavTrap " << _name << " can't attack" << std::endl;
	}
}
