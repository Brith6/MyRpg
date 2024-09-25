/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** message.c
*/

#include "../include/my.h"

void converse(sfRenderWindow *window)
{
    sfSprite *bar = sfSprite_create();
    sfTexture *text = SFTCFF("./pictures/barre_convers.png", NULL);

    sfSprite_setTexture(bar, text, sfTrue); 
    sfSprite_setScale(bar, (sfVector2f){2.5, 2.5});
    sfSprite_setPosition(bar, (sfVector2f){175, 290});

    sfSprite_setTextureRect(pnjs->p_1->pnj, (sfIntRect){0, 128, 64, 64});
    sfSprite_setScale(pnjs->p_1->pnj, (sfVector2f){5, 5});
    sfSprite_setPosition(pnjs->p_1->pnj, (sfVector2f){100, 650});

    sfRenderWindow_drawSprite(window, bar, NULL);
    sfRenderWindow_drawSprite(window, pnjs->p_1->pnj, NULL);
}

void message(sfRenderWindow *window, player_t *hero)
{
    sfFloatRect k;
    sfVector2f pos = sfSprite_getPosition(hero->walk);
    sfVector2f sit = sfSprite_getPosition(pnjs->p_1->pnj);
    float distance = sqrt(pow((pos.x - sit.x), 2) + pow((pos.y - sit.y), 2));

    if (pnjs->p_1->m % 2 == 1) {
        convers = sfTrue;
        sfRenderWindow_clear(window, sfBlack);
        pnjs->p_1->m++;
        return;
    }
    if (distance <= 70)
        convers = sfFalse;
    pnjs->p_1->m++;
}
