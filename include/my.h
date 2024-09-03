/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** my.h
*/

#ifndef MY_H
    #define MY_H
    #define SFTCFF sfTexture_createFromFile
    #define SFRW sfRenderWindow
    #include <stdio.h>
    #include <unistd.h>
    #include <stdlib.h>
    #include <stddef.h>
    #include <stdarg.h>
    #include <time.h>
    #include <fcntl.h>
    #include <math.h>
    #include <stdbool.h>
    #include <sys/stat.h>
    #include <SFML/Audio.h>
    #include <SFML/Graphics.h>
    #include <SFML/System.h>
    #include <SFML/Window.h>
    #include <SFML/Graphics/Rect.h>
    #include <SFML/Graphics/Color.h>
    #include <SFML/System/Clock.h>
    #include <SFML/Graphics/Export.h>

extern sfBool convers;

typedef struct player_s {
    sfSprite *walk;
    sfBool w;
    sfSprite *arrow;
    sfBool a;
    sfSprite *sword;
    sfBool s;
    sfTexture *text_walk;
    sfTexture *text_arrow;
    sfTexture *text_sword;
    sfIntRect rect;
} player_t;

typedef struct pnj_s {
    sfSprite *man;
    int m;
    sfSprite *woman;
    sfSprite *child;
    sfTexture *text_man;
    sfTexture *text_woman;
    sfTexture *text_child;
    sfIntRect rect;
} pnj_t;

player_t *init_hero(void);
pnj_t *init_pnjs(void);
void converse(pnj_t *no_play, sfRenderWindow *window);
void message(pnj_t *no_play, sfRenderWindow *window, player_t *hero);
int move_rect(sfIntRect *rect, int offset, int max_value, sfSprite *my_sprite);
void handle_move(SFRW *window, sfEvent *event, player_t *hero);
void draw_persos(SFRW *window, player_t *hero, pnj_t *no_play);

#endif
