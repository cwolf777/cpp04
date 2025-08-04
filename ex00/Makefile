CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++17

NAME = main

SRCS = main.cpp Animal.cpp Dog.cpp Cat.cpp ./wrong_dir/WrongAnimal.cpp ./wrong_dir/WrongCat.cpp
OBJS = $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re