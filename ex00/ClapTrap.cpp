#include "ClapTrap.hpp"

ClapTrap::ClapTrap(std::string name) : _name(name) {
	this->_attackDamage = 0;
	this->_energyPoints = 10;
	this->_hitPoints = 10;

	std::cout << "Constructor called" << std::endl;
}


ClapTrap::ClapTrap(const ClapTrap &other): _name(other._name),_hitPoints(other._hitPoints), _energyPoints(other._energyPoints),
_attackDamage(other._attackDamage) {
	std::cout << "Copy constructor called" << std::endl;
}

ClapTrap & ClapTrap::operator=(const ClapTrap &other){
	std::cout << "Copy assignment operator called" << std::endl;
	if(this != &other){
		this->_name = other._name;
		this->_attackDamage = other._attackDamage;
		this->_energyPoints = other._energyPoints;
		this->_hitPoints = other._hitPoints;
	}
	return *this;
}

ClapTrap::~ClapTrap(){
	std::cout << "Destructor called" << std::endl;
}

void ClapTrap::attack(const std::string& target){
	if(_hitPoints > 0 && _energyPoints > 0){
		_energyPoints--;
		std::cout << "ClapTrap " << _name << " attacks " << target << " causing "
		<< _attackDamage << " points of damage!" << std::endl;
	}
	else{
		std::cout << "ClapTrap " << _name << " can't attack" << std::endl;
	}
}

void ClapTrap::takeDamage(unsigned int amount){
	if(_hitPoints <= 0)
		std::cout << "ClapTrap " << _name << " can't take damage " << std::endl;
	else
		if(amount >= _hitPoints)
			_hitPoints = 0;
		else
			_hitPoints -= static_cast<int>(amount);
	std::cout << "ClapTrap " << _name << " takes " << amount << " points of damage! Remaining HP: "
	<< _hitPoints << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount){
	if(_hitPoints > 0 && _energyPoints > 0){
		_hitPoints += amount;
		_energyPoints--;
		std::cout << "ClapTrap " << _name << " repairs itself, recovering " << amount << " hit points! New HP: "
	<< _hitPoints << std::endl;
	}
	else{
		std::cout << "ClapTrap " << _name << " can't repairs itself " << std::endl;
	}
}
