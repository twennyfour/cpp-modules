#include "Contact.hpp"
#include <iostream>

void Contact::fill_contact(const std::string &first_name,
                           const std::string &last_name,
                           const std::string &nickname,
                           const std::string &phone_number,
                           const std::string &darkest_secret) {
    this->first_name = first_name;
    this->last_name = last_name;
    this->nickname = nickname;
    this->phone_number = phone_number;
    this->darkest_secret = darkest_secret;
}

const std::string &Contact::get_first_name() const { return this->first_name; }

const std::string &Contact::get_last_name() const { return this->last_name; }

const std::string &Contact::get_nickname() const { return this->nickname; }

void Contact::display_contact() const {
    std::cout << "First name: " << this->first_name << std::endl;
    std::cout << "Last name: " << this->last_name << std::endl;
    std::cout << "Nickname: " << this->nickname << std::endl;
    std::cout << "Phone number: " << this->phone_number << std::endl;
    std::cout << "Darkest secret: " << this->darkest_secret << std::endl;
}
