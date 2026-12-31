#include "Zombie.hpp"

Zombie *zombieHorde(int n, std::string name) {
    Zombie *zombie_arr = new Zombie[n];
    for (int i = 0; i < n; i++)
        zombie_arr[i].setName(name);
    return zombie_arr;
}
