#include "ClapTrap.hpp"

ClapTrap::ClapTrap(std::string name, int hit, int energy, int attack) : _name(name), 
    _hitPoints(hit), _energyPoints(energy), _attackDamage(attack) {
    std::cout << " ClapTrap Constructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &other): _name(other._name),_hitPoints(other._hitPoints), _energyPoints(other._energyPoints),
_attackDamage(other._attackDamage) {
    std::cout << "Copy assigment operator called" << std::endl;
}

ClapTrap & ClapTrap::operator=(const ClapTrap &other){
    std::cout << "= constructor called" << std::endl;
    if(this != &other){
        this->_name = other._name;
        this->_attackDamage = other._attackDamage;
        this->_energyPoints = other._energyPoints;
        this->_hitPoints = other._hitPoints;
    }
    return *this;
}

ClapTrap::~ClapTrap(){
    std::cout << "ClapTrap destructor called" << std::endl;
}

void ClapTrap::attack(const std::string& target){
    if(this->_hitPoints > 0 && _energyPoints > 0){
        _energyPoints--;
        std::cout << "ClapTrap " << this->_name << " attacks " << target << " causing "
        << this->_attackDamage << " points of damage!" << std::endl;
    }
    else{
        std::cout << "ClapTrap " << this->_name << " can't attack" << std::endl;
    }
}

void ClapTrap::takeDamage(unsigned int amount){
    if(this->_hitPoints > 0){
        this->_hitPoints = this->_hitPoints - amount;
        if(this->_hitPoints < 0)
            this->_hitPoints = 0;
        std::cout << "ClapTrap " << this->_name << " takes " << amount << " points of damage! Remaining HP: "
    << this->_hitPoints << std::endl;
    }
    else{
        std::cout << "ClapTrap " << this->_name << " can't take damage " << std::endl;
    }
}

void ClapTrap::beRepaired(unsigned int amount){
    if(this->_hitPoints > 0 && this->_energyPoints > 0){
        this->_hitPoints += amount;
        this->_energyPoints--;
        std::cout << "ClapTrap " << this->_name << " repairs itself, recovering " << amount << " hit points! New HP: "
    << this->_hitPoints << std::endl;
    }
    else{
        std::cout << "ClapTrap " << this->_name << " can't repairs itself " << std::endl;
    }
}
