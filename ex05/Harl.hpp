#include <iostream>
#include <string>

class Harl
{
  private:
    void (Harl::*complainFunction[4])();

  private:
    void debug(void);
    void info(void);
    void warning(void);
    void error(void);

  public:
    Harl();

  public:
    void complain(std::string level);
};
