#pragma once
#include "Contact.hpp"
#include <cstdlib>
#include <iostream>
#include <iomanip>
#include <cstdio>
class PhoneBook
{
  private:
    Contact contacts[8];
    size_t curr_index;

  public:
    PhoneBook();
    void ADD();
    void SEARCH() const;

  private:
    bool check_empty(const std::string &str) const;
    bool check_empty_and_digit(
        const std::string &str) const;
};