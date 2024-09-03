/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** drawing.c
*/

#include "../include/my.h"

void draw_persos(SFRW *window, player_t *hero, pnj_t *no_play)
{
    no_play->rect = (sfIntRect){0, 640, 64, 64};
    sfSprite_setScale(no_play->man, (sfVector2f){1, 1});
    sfSprite_setPosition(no_play->man, (sfVector2f){500, 200});
    sfRenderWindow_drawSprite(window, no_play->man, NULL);
    if (hero->w == sfTrue) {
        sfSprite_setTextureRect(hero->walk, hero->rect);
        sfRenderWindow_drawSprite(window, hero->walk, NULL);
    }
    if (hero->a == sfTrue) {
        sfSprite_setTextureRect(hero->arrow, hero->rect);
        sfRenderWindow_drawSprite(window, hero->arrow, NULL);
    }
    if (hero->s == sfTrue)
        sfRenderWindow_drawSprite(window, hero->sword, NULL);
}
