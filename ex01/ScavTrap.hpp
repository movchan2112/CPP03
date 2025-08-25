#ifndef SCAVTRAP.HPP
#define SCAVTRAP.HPP

#include <ClapTrap.hpp>

class ScavTrap : public ClapTrap {
    private:
        bool guardGate;
    public:
        ScavTrap(std::string name, int hit, int energy, int attack);
        ScavTrap(const ScavTrap &other);
        ScavTrap &operator=(const ScavTrap &other);
        ~ScavTrap();

        void GuardGate();
};

#endif;