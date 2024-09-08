/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** message.c
*/

#include "../include/my.h"

void converse(sfRenderWindow *window)
{
    sfSprite_setTextureRect(pnjs->p_1->pnj, (sfIntRect){0, 128, 64, 64});
    sfSprite_setScale(pnjs->p_1->pnj, (sfVector2f){5, 5});
    sfSprite_setPosition(pnjs->p_1->pnj, (sfVector2f){100, 650});
    sfRenderWindow_drawSprite(window, pnjs->p_1->pnj, NULL);
}

void message(sfRenderWindow *window, player_t *hero)
{
    sfFloatRect k;
    sfVector2f pos = sfSprite_getPosition(hero->walk);

    if (pnjs->p_1->m % 2 == 1) {
        convers = sfTrue;
        sfRenderWindow_clear(window, sfBlack);
        pnjs->p_1->m++;
        return;
    }
    k = sfSprite_getGlobalBounds(pnjs->p_1->pnj);
    if (sfFloatRect_contains(&k, pos.x, pos.y)) {
        convers = sfFalse;
        sfRenderWindow_clear(window, sfBlack);
    }
    pnjs->p_1->m++;
}
