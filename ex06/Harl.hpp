#include <iostream>
#include <string>

class Harl
{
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
