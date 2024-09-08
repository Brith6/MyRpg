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
    int m;
    sfSprite *pnj;
    sfTexture *text_pnj;
    sfIntRect rect;
} pnj_t;

typedef struct all_pnj_s {
    pnj_t *p_1;
    pnj_t *p_2;
    pnj_t *p_3;
    pnj_t *p_4;
    pnj_t *p_5;
    pnj_t *p_6;
    pnj_t *p_7;
    pnj_t *p_8;
} all_pnj_t;

extern all_pnj_t *pnjs;

void init_pnjs(void);
void init_pnj_1(void);
player_t *init_hero(void);
void freezer(player_t *hero);
void draw_pnj1(SFRW *window);
void destroy1(player_t *hero);
void converse(sfRenderWindow *window);
void draw_persos(SFRW *window, player_t *hero);
void message(sfRenderWindow *window, player_t *hero);
void handle_move(SFRW *window, sfEvent *event, player_t *hero);
int move_rect(sfIntRect *rect, int offset, int max_value, sfSprite *my_sprite);

#endif
