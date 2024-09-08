/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** destroying.c
*/

#include "../include/my.h"

void destroy1(player_t *hero)
{
    sfSprite_destroy(hero->walk);
    sfSprite_destroy(hero->arrow);
    sfSprite_destroy(hero->sword);
    sfTexture_destroy(hero->text_walk);
    sfTexture_destroy(hero->text_arrow);
    sfTexture_destroy(hero->text_sword);
    sfSprite_destroy(pnjs->p_1->pnj);
    sfTexture_destroy(pnjs->p_1->text_pnj);
}

void freezer(player_t *hero)
{
    free(hero);
    free(pnjs->p_1);
    free(pnjs);
}
