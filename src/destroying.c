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
    sfTexture_destroy(hero->text_walk);
    sfTexture_destroy(hero->text_arrow);
    sfSprite_destroy(pnjs->p_1->pnj);
    sfTexture_destroy(pnjs->p_1->text_pnj);
    sfSprite_destroy(pnjs->p_2->pnj);
    sfTexture_destroy(pnjs->p_2->text_pnj);
    sfClock_destroy(pnjs->p_2->clock);
    sfCircleShape_destroy(pnjs->p_2->circle);
    sfSprite_destroy(pnjs->p_3->pnj);
    sfTexture_destroy(pnjs->p_3->text_pnj);
    sfClock_destroy(pnjs->p_3->clock);
    sfCircleShape_destroy(pnjs->p_3->circle);
    sfSprite_destroy(pnjs->p_4->pnj);
    sfTexture_destroy(pnjs->p_4->text_pnj);
    sfClock_destroy(pnjs->p_4->clock);
    sfCircleShape_destroy(pnjs->p_4->circle);
}

void freezer(player_t *hero)
{
    free(hero);
    free(pnjs->p_1);
    pnjs->p_1 = NULL;
    free(pnjs->p_2);
    pnjs->p_2 = NULL;
    free(pnjs->p_3);
    pnjs->p_3 = NULL;
    free(pnjs->p_4);
    pnjs->p_4 = NULL;
    free(pnjs->p_4);
    pnjs->p_4 = NULL;
    free(pnjs);
    pnjs = NULL;
}
