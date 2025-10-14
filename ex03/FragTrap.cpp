#include "FragTrap.hpp"

FragTrap::FragTrap(){
	_name = "FragTrap";
	_hitPoints = 100;
	_energyPoints = 100;
	_attackDamage = 30;
	std::cout << "FragTrap Constructor called" << std::endl;
}

FragTrap::FragTrap(std::string name){
	_name = name;
	_hitPoints = 100;
	_energyPoints = 100;
	_attackDamage = 30;
	std::cout << "FragTrap Constructor called" << std::endl;
}

FragTrap::FragTrap(const FragTrap& other){
    _name = other._name;  // ДОБАВИТЬ
    _hitPoints = other._hitPoints;  // ДОБАВИТЬ
    _energyPoints = other._energyPoints;  // ДОБАВИТЬ
    _attackDamage = other._attackDamage;  // ДОБАВИТЬ
    std::cout << "FragTrap copy constructor called" << std::endl;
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
