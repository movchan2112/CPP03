#include "dog.hpp"

Dog::Dog(std::string name, int age) : _name(name), _age(age){}

Dog::Dog(const Dog &other) : _name(other._name), _age(other._age){}

Dog& Dog::operator=(const Dog &other){
    if(this != &other){
        this->_name = other._name;
        this->_age = other._age;
    }
    return *this;
}

Dog::~Dog(){}

Whippet::Whippet(std::string name, int age) : Dog(name, age){}

Whippet::Whippet(const Whippet &other) : Dog(other) {}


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

void ScavTrap::takeDamage(unsigned int amount){
	if(_hitPoints <= 0)
		std::cout << "ScavTrap " << _name << " can't take damage " << std::endl;
	else
		if(amount >= _hitPoints)
			_hitPoints = 0;
		else
			_hitPoints -= static_cast<int>(amount);
	std::cout << "ScavTrap " << _name << " takes " << amount << " points of damage! Remaining HP: "
	<< _hitPoints << std::endl;
}

void ScavTrap::beRepaired(unsigned int amount){
	if(_hitPoints > 0 && _energyPoints > 0){
		_hitPoints += amount;
		_energyPoints--;
		std::cout << "ScavTrap " << _name << " repairs itself, recovering " << amount << " hit points! New HP: "
	<< _hitPoints << std::endl;
	}
	else{
		std::cout << "ScavTrap " << _name << " can't repairs itself " << std::endl;
	}
}
