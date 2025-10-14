#include "ScavTrap.hpp"

ScavTrap::ScavTrap() {
	_attackDamage = 20;
	_energyPoints = 50;
	_hitPoints = 100;
	std::cout << "ScavTrap Constructor called" << std::endl;
}

ScavTrap::ScavTrap(std::string name) {
	_name = name;
	_attackDamage = 20;
	_energyPoints = 50;
	_hitPoints = 100;
	std::cout << "ScavTrap Constructor called" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other) {
    _name = other._name;
    _hitPoints = other._hitPoints;
    _energyPoints = other._energyPoints;
    _attackDamage = other._attackDamage;
    std::cout << "ScavTrap copy constructor called" << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap &other)
{
	std::cout << "ScavTrap copy assignment called" << std::endl;
	if(this != &other)
		ClapTrap::operator=(other);
	return *this;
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
