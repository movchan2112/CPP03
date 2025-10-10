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

