#ifndef HUMAN_B_HPP
#define HUMAN_B_HPP

#include "Weapon.hpp"
#include <string>

class HumanB {
private:
    std::string _name;
    Weapon *_weapon;

public:
    HumanB(std::string name);
    void attack(void);
    void setWeapon(Weapon &weapon);
};

#endif // HUMAN_B_HPP
