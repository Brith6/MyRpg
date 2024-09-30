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
    #define MAP_WIDTH 1920
    #define MAP_HEIGHT 1920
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
extern sfSprite *collision_sprite;
extern sfImage *collision_map;
extern sfSprite *tree_sprite;
extern sfImage *tree_map;
extern sfSprite *mini_map;

typedef struct player_s {
    sfSprite *walk;
    sfBool w;
    sfSprite *arrow;
    sfBool a;
    sfTexture *text_walk;
    sfTexture *text_arrow;
    sfIntRect rect;
    sfView *view;
    sfView *mini;
    sfSprite *barre;
    sfTexture *barre_text;
    sfTexture *zero_text;
    sfTexture *one_text;
    sfTexture *two_text;
    sfTexture *three_text;
    sfTexture *four_text;
    sfTexture *five_text;
    sfTexture *six_text;
    int my_bool;
    int gob;
    int gobe;
    int gobel;
} player_t;

typedef struct pnj_s {
    int m;
    int is_alive;
    sfSprite *pnj;
    sfTexture *text_pnj;
    sfIntRect rect;
    sfClock *clock;
    sfCircleShape *circle;
    sfBool col;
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

extern sfBool convers;
extern all_pnj_t *pnjs;

void init_pnjs(void);
void init_pnj_1(void);
void init_pnj_2(void);
void init_pnj_3(void);
void init_pnj_4(void);
player_t *init_hero(void);
void freezer(player_t *hero);
void draw_pnj1(SFRW *window);
void destroy1(player_t *hero);
void converse(sfRenderWindow *window);
void move_of_gobs(SFRW *window, pnj_t *p);
void go_to_hero(player_t *hero, pnj_t *p, int size);
void draw_pnj2(SFRW *window, sfClock *clock, player_t *hero);
void draw_pnj3(SFRW *window, sfClock *clock, player_t *hero);
void draw_pnj4(SFRW *window, sfClock *clock, player_t *hero);
void draw_persos(SFRW *window, player_t *hero);
void display_principal_map(sfRenderWindow *window);
void message(sfRenderWindow *window, player_t *hero);
void here_we_go(SFRW *window, player_t *hero, pnj_t *p, int size);
void check_abord(SFRW *window, player_t *hero, pnj_t *p);
void check_collisions(SFRW *window, player_t *hero, pnj_t *p);
void in_principal_map(sfRenderWindow *window, player_t *hero);
void handle_move(SFRW *window, sfEvent *event, player_t *hero);
sfVector2f limit_view(sfView *view, sfVector2f pos, sfRenderWindow *window);
int move_rect(sfIntRect *rect, int offset, int max_value, sfSprite *my_sprite);
void view_limiter(player_t *hero, sfVector2f pos, sfRenderWindow *window);
sfBool check_collision(sfSprite* collision_sprite, sfVector2f player_pos,
    float scale_x, float scale_y);
sfBool check_tree(sfSprite* collision_sprite, sfVector2f player_pos,
    float scale_x, float scale_y);
void set_view(player_t *hero, sfRenderWindow *window);

#endif
