#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"

class PhoneBook {
    static const unsigned int MAX_CONTACTS = 8;
    Contact contacts[MAX_CONTACTS];
    unsigned int contact_counter;

public:
    PhoneBook();
    void add_contact(const Contact &contact);
    void search_contacts() const;
};

#endif // PHONEBOOK_HPP
