#include <iostream>
#include <string>

int main(void) {
    std::string s = "HI THIS IS BRAIN";
    std::string *stringPTR = &s;
    std::string &stringREF = s;
    std::cout << "address of s: " << &s << std::endl;
    std::cout << "address stringPTR holds: " << stringPTR << std::endl;
    std::cout << "address stringREF holds: " << &stringREF << std::endl;

    std::cout << std::endl << "value of s: " << s << std::endl;
    std::cout << "value pointed to by stringPTR: " << *stringPTR << std::endl;
    std::cout << "value pointed to by stringREF: " << stringREF << std::endl;
    return 0;
}
