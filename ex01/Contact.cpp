#include "Contact.hpp"
Contact &Contact::operator=(const Contact &cpy_src)
{
    if (this == &cpy_src)
        return *this;
    first_name = cpy_src.first_name;
    last_name = cpy_src.last_name;
    nick_name = cpy_src.nick_name;
    phone_number = cpy_src.phone_number;
    darkest_secret = cpy_src.darkest_secret;
    return *this;
}
const std::string &Contact::GetFirstName() const
{
    return first_name;
}
void Contact::SetFirstName(const std::string &fn)
{
    first_name = fn;
}
const std::string &Contact::GetLastName() const
{
    return last_name;
}
void Contact::SetLastName(const std::string &ln)
{
    last_name = ln;
}
const std::string &Contact::GetNickName() const
{
    return nick_name;
}
void Contact::SetNickName(const std::string &nn)
{
    nick_name = nn;
}
const std::string &Contact::GetPhoneNumber() const
{
    return phone_number;
}
void Contact::SetPhoneNumber(const std::string &pn)
{
    phone_number = pn;
}
const std::string &Contact::GetDarkestSecret() const
{
    return darkest_secret;
}
void Contact::SetDarkestSecret(const std::string &ds)
{
    darkest_secret = ds;
}