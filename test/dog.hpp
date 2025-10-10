#ifndef DOG_HPP
#define DOG_HPP

#include <iostream>
#include <string>


class Dog
{
    protected:
        std::string _name;
        int _age;
    public:
        Dog(std::string name, int age);
        Dog(const Dog &other);
        Dog &operator=(const Dog &other);
        ~Dog();
};

class Whippet : public Dog
{
    protected:
        bool _lovely = true;
    public:
        Whippet(std::string name,int age );
        Whippet(const Whippet &other);
        Whippet &operator=(const Whippet &other);
        ~Whippet();

    std::string getName();
    int getAge();
    bool getStatus();
};

#endif