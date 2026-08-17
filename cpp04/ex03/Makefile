CC = c++

FLAGS = -Wall -Wextra -Werror -std=c++98

NAME = a.out

SRC = main.cpp  Ice.cpp Cure.cpp AMateria.cpp Character.cpp MateriaSource.cpp

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ) IMateriaSource.hpp Ice.hpp Cure.hpp ICharacter.hpp AMateria.hpp Character.hpp MateriaSource.hpp
	$(CC) $(FLAGS) $(OBJ) -o $(NAME)

%.o: %.cpp IMateriaSource.hpp Ice.hpp Cure.hpp ICharacter.hpp AMateria.hpp Character.hpp MateriaSource.hpp
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all
