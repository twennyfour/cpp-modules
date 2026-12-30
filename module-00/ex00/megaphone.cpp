#include <cctype>
#include <iostream>

int main(int argc, char *argv[]) {
    argv += 1;
    while (*argv) {
        while (**argv) {
            std::cout << (char)std::toupper((unsigned char)**argv);
            *argv += 1;
        }
        argv += 1;
    }
    if (argc == 1)
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
    std::cout << std::endl;
    return 0;
}
