##
## EPITECH PROJECT, 2024
## my_paint btsp
## File description:
## makefile
##

CC		= gcc

NAME		=	my_rpg

SRC		=	src/*.c

GRA		=	-lcsfml-graphics

WIN		=	-lcsfml-window

SYS		=	-lcsfml-system

all:
	$(CC) -g3 $(GRA) $(WIN) $(SYS) -lm $(SRC) -o $(NAME)

clean:
		find -type f \( -name "*~" \) -exec rm {} \;
		find -type f \( -name "#*" \) -exec rm {} \;
		find -type f \( -name "#*#" \) -exec rm {} \;
		find -type f \( -name "vgcore*" \) -exec rm {} \;

fclean: clean
		rm -f $(NAME)

re:	fclean all

style:
		clear
		coding-style . .
		cat coding-style-reports.log
		rm -f coding-style-reports.log
