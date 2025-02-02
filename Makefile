##
## EPITECH PROJECT, 2025
## B-PDG-300-LYN-3-1-PDGD06-eloi.tisserand
## File description:
## Makefile
##

SRC = ./src/Main.cpp\
	./src/AModule.cpp\
	./src/ADisplay.cpp\
	./src/modules/Cpu.cpp\
	./src/modules/Memory.cpp\
	./src/modules/User.cpp\
	./src/modules/SysInfo.cpp\
	./src/modules/Date.cpp\
	./src/modules/Battery.cpp\
	./src/modules/Net.cpp\
	./src/Ncurses/Ncurses.cpp\
	./src/sfml/Sfml.cpp\

OBJ = $(SRC:.cpp=.o)

NAME = MyGKrellm

FLAGS = -std=c++20 -Wall -Wextra -Werror -lncurses -lsfml-graphics -lsfml-window -lsfml-system -g3

all: $(NAME)
$(NAME):
	g++ $(FLAGS) -o $(NAME) $(SRC)

clean: $(shell rm -f $(OBJ))

fclean: clean
	rm -f $(NAME)

re: fclean all