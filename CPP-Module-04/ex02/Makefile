SOURCE =  AAnimal.cpp Cat.cpp Dog.cpp main.cpp WrongAnimal.cpp  WrongCat.cpp Brain.cpp

OBJECT = $(SOURCE:.cpp=.o)


CXX = c++

NAME = Animals

CFLAGS =-Wall -Werror -Wextra -std=c++98

.PHONY : re fclean clean all

%.o : %.cpp
	$(CXX) $(CFLAGS) $< -c -o $@

all : $(NAME)

$(NAME): $(OBJECT)
	$(CXX) $(CFLAGS) $(OBJECT) -o $(NAME)


clean :
	rm -f  $(OBJECT)

fclean : clean
	rm -f $(NAME)

re : fclean all
