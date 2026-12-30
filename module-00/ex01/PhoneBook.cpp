#include "PhoneBook.hpp"
#include <iomanip>
#include <iostream>
#include <string>

static std::string format_cell(const std::string &text) {
    if (text.length() > 10)
        return text.substr(0, 9) + ".";
    return text;
}

PhoneBook::PhoneBook() : contact_counter(0) {}

void PhoneBook::add_contact(const Contact &contact) {
    contacts[contact_counter % MAX_CONTACTS] = contact;
    contact_counter++;
}

void PhoneBook::search_contacts() const {
    if (contact_counter == 0) {
        std::cout << "No contacts saved." << std::endl;
        return;
    }
    for (unsigned int i = 0; i < MAX_CONTACTS && i < contact_counter; i++) {
        std::cout << std::setw(10) << i << "|";
        std::cout << std::setw(10) << format_cell(contacts[i].get_first_name())
                  << "|";
        std::cout << std::setw(10) << format_cell(contacts[i].get_last_name())
                  << "|";
        std::cout << std::setw(10) << format_cell(contacts[i].get_nickname())
                  << std::endl;
    }
    std::string text;
    std::cout << "Index: ";
    if (!std::getline(std::cin, text))
        return;
    if (text.length() != 1 || text[0] < '0' || text[0] > '9') {
        std::cout << "Invalid index" << std::endl;
        return;
    }
    unsigned int index = text[0] - '0';
    if (index >= contact_counter || index >= MAX_CONTACTS) {
        std::cout << "Invalid index" << std::endl;
        return;
    }
    contacts[index].display_contact();
}
