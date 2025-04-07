SOURCE = megaphone.cpp

OBJECT = $(SOURCE:.cpp=.o)


CXX = g++

NAME = megaphone

CFLAGS =-Wall -Werror -Wextra -std=c++98

.PHONY : re fclean clean all

%.o : %.c
	$(CXX) $(CFLAGS) $< -c -o $@

all : $(NAME)

$(NAME): $(OBJECT)
	$(CXX) $(CFLAGS) $(OBJECT) -o $(NAME)


clean :
	rm -f  $(OBJECT)

fclean : clean
	rm -f $(NAME)

re : fclean all
