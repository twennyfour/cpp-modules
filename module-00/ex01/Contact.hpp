#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <string>

class Contact {
    std::string first_name, last_name, nickname, phone_number, darkest_secret;

public:
    void fill_contact(const std::string &first_name,
                      const std::string &last_name, const std::string &nickname,
                      const std::string &phone_number,
                      const std::string &darkest_secret);
    const std::string &get_first_name() const;
    const std::string &get_last_name() const;
    const std::string &get_nickname() const;
    void display_contact() const;
};

#endif // CONTACT_HPP
