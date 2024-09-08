/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** init_pnjss.c
*/

#include "../include/my.h"

void init_pnj_1(void)
{
    sfVector2f pos = {500, 200};

    pnjs->p_1 = malloc(sizeof(pnj_t));
    pnjs->p_1->m = 0;
    pnjs->p_1->pnj = sfSprite_create();
    pnjs->p_1->rect = (sfIntRect){0, 640, 64, 64};
    pnjs->p_1->text_pnj = SFTCFF("./pictures/man_pnj.png", NULL);
    sfSprite_setPosition(pnjs->p_1->pnj, pos);
    sfSprite_setTexture(pnjs->p_1->pnj, pnjs->p_1->text_pnj, sfTrue);
    sfSprite_setTextureRect(pnjs->p_1->pnj, pnjs->p_1->rect);
}
