#include "Contact.hpp"
#include "PhoneBook.hpp"
#include <iostream>
#include <string>

static bool ask_field(const std::string &label, std::string &answer) {
    while (true) {
        std::cout << label;
        if (!std::getline(std::cin, answer))
            return false;
        if (answer.find_first_not_of(" \t") != std::string::npos)
            return true;
    }
}

static bool build_contact(Contact &contact) {
    std::string first_name;
    std::string last_name;
    std::string nickname;
    std::string phone_number;
    std::string darkest_secret;

    if (!(ask_field("First name: ", first_name) &&
          ask_field("Last name: ", last_name) &&
          ask_field("Nickname: ", nickname) &&
          ask_field("Phone number: ", phone_number) &&
          ask_field("Darkest secret: ", darkest_secret)))
        return false;

    contact.fill_contact(first_name, last_name, nickname, phone_number,
                         darkest_secret);
    return true;
}

int main(void) {
    PhoneBook phone_book;
    std::string action;
    while (true) {
        std::cout << "ACTION (ADD, SEARCH, EXIT): ";
        if (!std::getline(std::cin, action))
            break;
        if (action == "EXIT")
            break;
        else if (action == "ADD") {
            Contact contact;
            if (!build_contact(contact)) {
                std::cout << "Invalid input. Try again." << std::endl;
                break;
            }
            phone_book.add_contact(contact);
        } else if (action == "SEARCH")
            phone_book.search_contacts();
    }
    return 0;
}
