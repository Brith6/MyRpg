/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** message.c
*/

#include "../include/my.h"

void converse(pnj_t *no_play, sfRenderWindow *window)
{
    sfSprite_setTextureRect(no_play->man, (sfIntRect){0, 128, 64, 64});
    sfSprite_setScale(no_play->man, (sfVector2f){5, 5});
    sfSprite_setPosition(no_play->man, (sfVector2f){100, 650});
    sfRenderWindow_drawSprite(window, no_play->man, NULL);
}

void message(pnj_t *no_play, sfRenderWindow *window, player_t *hero)
{
    sfFloatRect k;
    sfVector2f pos = sfSprite_getPosition(hero->walk);

    if (no_play->m % 2 == 1) {
        convers = sfTrue;
        sfRenderWindow_clear(window, sfBlack);
        no_play->m++;
        return;
    }
    k = sfSprite_getGlobalBounds(no_play->man);
    if (sfFloatRect_contains(&k, pos.x, pos.y)) {
        convers = sfFalse;
        sfRenderWindow_clear(window, sfBlack);
    }
    no_play->m++;
}
