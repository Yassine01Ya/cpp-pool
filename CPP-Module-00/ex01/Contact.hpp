#pragma once
#include <string>
class Contact
{
private:
    std::string first_name;
    std::string last_name;
    std::string nick_name;
    std::string phone_number;
    std::string darkest_secret;


public:
    Contact& operator=(const Contact& cpy_src);

public:
    const std::string &GetFirstName() const;
    void    SetFirstName(const std::string &fn);
    const std::string &GetLastName() const;
    void    SetLastName(const std::string &ln);
    const std::string &GetNickName() const;
    void    SetNickName(const std::string &nn);
    const std::string &GetPhoneNumber() const;
    void    SetPhoneNumber(const std::string &pn);
    const std::string &GetDarkestSecret() const;
    void    SetDarkestSecret(const std::string &ds);
};