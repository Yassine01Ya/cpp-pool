SOURCE =  Zombie.cpp main.cpp newZombie.cpp randomChump.cpp

OBJ = $(SOURCE:.cpp=.o)

CXX = g++

NAME = Zombie

CFLAGS =-Wall -Werror -Wextra -std=c++98

.PHONY: re fclean clean all

%.o: %.cpp
	$(CXX) $(CFLAGS) $< -c -o $@

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CFLAGS) $(OBJ) -o $(NAME)


clean:
	rm -f  $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all
