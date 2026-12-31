#include "Zombie.hpp"

int main(void) {
    Zombie z1 = Zombie("Stackoid");
    z1.announce();
    Zombie *z2 = newZombie("Heapoid");
    z2->announce();
    delete z2;
    randomChump("Randomoid");
    return 0;
}
