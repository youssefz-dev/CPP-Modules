CC = c++

FLAGS = -Wall -Wextra -Werror -std=c++98

NAME = a.out

SRC = main.cpp

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ) MutantStack.hpp
	$(CC) $(FLAGS) $(OBJ) -o $(NAME)

%.o: %.cpp MutantStack.hpp
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all