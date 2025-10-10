#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string name) : ClapTrap(name,100,50,20){
	this->guardGateMode = false;
	std::cout << "ScavTrap Constructor called" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other){
	this->guardGateMode = other.guardGateMode;
	std::cout << "ScavTrap copy assigment operator called" << std::endl;
}

void    ScavTrap::GuardGate(){
	this->guardGateMode = true;
	std::cout << "YOU SHALL NOT PASS" << std::endl;
}

ScavTrap::~ScavTrap(){
	std::cout << "ScavTrap destructor called" << std::endl;
};
