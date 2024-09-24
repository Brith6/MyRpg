##
## EPITECH PROJECT, 2024
## my_paint btsp
## File description:
## makefile
##

CC		= gcc

NAME		=	my_rpg

SRC		=	src/*.c

all:
	$(CC) -g3 -lcsfml-graphics -lcsfml-window -lcsfml-system \
	-lm $(SRC) -o $(NAME)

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
