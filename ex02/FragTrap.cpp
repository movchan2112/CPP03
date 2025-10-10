#include "FragTrap.hpp"

FragTrap::FragTrap(std::string name) : ClapTrap(name){
	this->_hitPoints = 100;
	this->_energyPoints = 100;
	this->_attackDamage = 30;
	std::cout << "FragTrap Constructor called" << std::endl;
}

FragTrap::FragTrap(const FragTrap& other) : ClapTrap(other){
	this->guardGateMode = other.guardGateMode;
	std::cout << "FragTrap copy assigment operator called" << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap &other)
{
	std::cout << "FragTrap copy assigment called" << std::endl;
	if(this != &other)
		ClapTrap::operator=(other);
	return *this;
}

void    FragTrap::highFivesGuys(void){
	std::cout << "HFG!" << std::endl;
}

FragTrap::~FragTrap(){
	std::cout << "FragTrap destructor called" << std::endl;
}
