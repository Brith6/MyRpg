/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** init_pnjss.c
*/

#include "../include/my.h"

void init_pn(void)
{
    strcpy(pnjs->p_1->str[0], "Welcome young adventurer to this village ");
    strcat(pnjs->p_1->str[0], "full of wonders!!");
    pnjs->p_1->str[1] = malloc(88 * sizeof(char));
    strcpy(pnjs->p_1->str[1], "We need a saviour capable of replacing the ");
    strcat(pnjs->p_1->str[1], "disappearance of our great king SUN WUKONG.");
    pnjs->p_1->str[2] = malloc(54 * sizeof(char));
    strcpy(pnjs->p_1->str[2], "First of all, you need to arm yourself ");
    strcat(pnjs->p_1->str[2], "for fighting.");
    pnjs->p_1->str[3] = malloc(120 * sizeof(char));
    strcpy(pnjs->p_1->str[3], "Take this sword and learn how to use it to ");
    strcat(pnjs->p_1->str[3], "fend off your enemies by pressing the A key.");
    pnjs->p_1->str[4] = malloc(50 * sizeof(char));
    strcpy(pnjs->p_1->str[4], "Good luck my young hero ... You'll need it!!");
}

void init_pnj_1(void)
{
    pnjs->p_1 = malloc(sizeof(pnj_t));
    pnjs->p_1->m = 0;
    pnjs->p_1->pnj = sfSprite_create();
    pnjs->p_1->rect = (sfIntRect){0, 640, 64, 64};
    pnjs->p_1->text_pnj = SFTCFF("./pictures/man_pnj.png", NULL);
    pnjs->p_1->str = malloc(sizeof(char *) * 6);
    pnjs->p_1->str[0] = malloc(61 * sizeof(char));
    init_pn();
    pnjs->p_1->str[5] = NULL;
    pnjs->p_1->max = 4;
    sfSprite_setScale(pnjs->p_1->pnj, (SF){2.4, 2.4});
    sfSprite_setPosition(pnjs->p_1->pnj, (SF){1400, 600});
    sfSprite_setTexture(pnjs->p_1->pnj, pnjs->p_1->text_pnj, sfTrue);
    sfSprite_setTextureRect(pnjs->p_1->pnj, pnjs->p_1->rect);
}

/*void init_pnj_2(void)
{
    SF ps = {1000, 500};

    pnjs->p_2 = malloc(sizeof(pnj_t));
    pnjs->p_2->col = sfFalse;
    pnjs->p_2->m = 0;
    pnjs->p_2->pnj = sfSprite_create();
    pnjs->p_2->circle = sfCircleShape_create();
    pnjs->p_2->rect = (sfIntRect){0, 0, 64, 64};
    pnjs->p_2->text_pnj = SFTCFF("./pictures/gobelin.png", NULL);
    pnjs->p_2->clock = sfClock_create();
    sfSprite_setPosition(pnjs->p_2->pnj, ps);
    sfSprite_setScale(pnjs->p_2->pnj, (SF){1.8, 1.8});
    sfSprite_setTexture(pnjs->p_2->pnj, pnjs->p_2->text_pnj, sfTrue);
    sfSprite_setTextureRect(pnjs->p_2->pnj, pnjs->p_2->rect);
    sfCircleShape_setPosition(pnjs->p_2->circle, (SF){ps.x - 150, ps.y - 150});
    sfCircleShape_setRadius(pnjs->p_2->circle, 200);
    sfCircleShape_setFillColor(pnjs->p_2->circle, sfTransparent);
    sfCircleShape_setOutlineColor(pnjs->p_2->circle, sfBlue);
    sfCircleShape_setOutlineThickness(pnjs->p_2->circle, 2);
}

void init_pnj_3(void)
{
    SF ps = {1000, 300};

    pnjs->p_3 = malloc(sizeof(pnj_t));
    pnjs->p_3->col = sfFalse;
    pnjs->p_3->m = 0;
    pnjs->p_3->pnj = sfSprite_create();
    pnjs->p_3->circle = sfCircleShape_create();
    pnjs->p_3->rect = (sfIntRect){0, 0, 64, 64};
    pnjs->p_3->text_pnj = SFTCFF("./pictures/gobelin.png", NULL);
    pnjs->p_3->clock = sfClock_create();
    sfSprite_setPosition(pnjs->p_3->pnj, ps);
    sfSprite_setScale(pnjs->p_3->pnj, (SF){2.0, 2.0});
    sfSprite_setTexture(pnjs->p_3->pnj, pnjs->p_3->text_pnj, sfTrue);
    sfSprite_setTextureRect(pnjs->p_3->pnj, pnjs->p_3->rect);
    sfCircleShape_setPosition(pnjs->p_3->circle, (SF){ps.x - 150, ps.y - 150});
    sfCircleShape_setRadius(pnjs->p_3->circle, 200);
    sfCircleShape_setFillColor(pnjs->p_3->circle, sfTransparent);
    sfCircleShape_setOutlineColor(pnjs->p_3->circle, sfBlue);
    sfCircleShape_setOutlineThickness(pnjs->p_3->circle, 2);
}

void init_pnj_4(void)
{
    SF ps = {1500, 400};

    pnjs->p_4 = malloc(sizeof(pnj_t));
    pnjs->p_4->col = sfFalse;
    pnjs->p_4->m = 0;
    pnjs->p_4->pnj = sfSprite_create();
    pnjs->p_4->circle = sfCircleShape_create();
    pnjs->p_4->rect = (sfIntRect){0, 0, 64, 64};
    pnjs->p_4->text_pnj = SFTCFF("./pictures/gobelin.png", NULL);
    pnjs->p_4->clock = sfClock_create();
    sfSprite_setPosition(pnjs->p_4->pnj, ps);
    sfSprite_setScale(pnjs->p_4->pnj, (SF){2.4, 2.4});
    sfSprite_setTexture(pnjs->p_4->pnj, pnjs->p_4->text_pnj, sfTrue);
    sfSprite_setTextureRect(pnjs->p_4->pnj, pnjs->p_4->rect);
    sfCircleShape_setPosition(pnjs->p_4->circle, (SF){ps.x - 150, ps.y - 150});
    sfCircleShape_setRadius(pnjs->p_4->circle, 200);
    sfCircleShape_setFillColor(pnjs->p_4->circle, sfTransparent);
    sfCircleShape_setOutlineColor(pnjs->p_4->circle, sfBlue);
    sfCircleShape_setOutlineThickness(pnjs->p_4->circle, 2);
}
*/

void init_pnj_2(void)
{
    sfVector2f pos = {300, 4600};

    pnjs->p_2 = malloc(sizeof(pnj_t));
    pnjs->p_2->col = sfFalse;
    pnjs->p_2->m = 0;
    pnjs->p_2->is_alive = 1;
    pnjs->p_2->pnj = sfSprite_create();
    pnjs->p_2->circle = sfCircleShape_create();
    pnjs->p_2->rect = (sfIntRect){0, 0, 64, 64};
    pnjs->p_2->text_pnj = SFTCFF("./pictures/gobelin.png", NULL);
    pnjs->p_2->clock = sfClock_create();
    sfSprite_setPosition(pnjs->p_2->pnj, pos);
    sfSprite_setScale(pnjs->p_2->pnj, (sfVector2f){1.8, 1.8});
    sfSprite_setTexture(pnjs->p_2->pnj, pnjs->p_2->text_pnj, sfTrue);
    sfSprite_setTextureRect(pnjs->p_2->pnj, pnjs->p_2->rect);
    sfCircleShape_setPosition(pnjs->p_2->circle,
        (sfVector2f){pos.x - 150, pos.y - 150});
    sfCircleShape_setRadius(pnjs->p_2->circle, 200);
    sfCircleShape_setFillColor(pnjs->p_2->circle, sfTransparent);
}

void init_pnj_3(void)
{
    sfVector2f pos = {200, 4500};

    pnjs->p_3 = malloc(sizeof(pnj_t));
    pnjs->p_3->col = sfFalse;
    pnjs->p_3->m = 0;
    pnjs->p_3->is_alive = 1;
    pnjs->p_3->pnj = sfSprite_create();
    pnjs->p_3->circle = sfCircleShape_create();
    pnjs->p_3->rect = (sfIntRect){0, 0, 64, 64};
    pnjs->p_3->text_pnj = SFTCFF("./pictures/gobelin.png", NULL);
    pnjs->p_3->clock = sfClock_create();
    sfSprite_setPosition(pnjs->p_3->pnj, pos);
    sfSprite_setScale(pnjs->p_3->pnj, (sfVector2f){2.0, 2.0});
    sfSprite_setTexture(pnjs->p_3->pnj, pnjs->p_3->text_pnj, sfTrue);
    sfSprite_setTextureRect(pnjs->p_3->pnj, pnjs->p_3->rect);
    sfCircleShape_setPosition(pnjs->p_3->circle,
    (sfVector2f){pos.x - 150, pos.y - 150});
    sfCircleShape_setRadius(pnjs->p_3->circle, 200);
    sfCircleShape_setFillColor(pnjs->p_3->circle, sfTransparent);
}

void init_pnj_4(void)
{
    sfVector2f pos = {600, 4700};

    pnjs->p_4 = malloc(sizeof(pnj_t));
    pnjs->p_4->col = sfFalse;
    pnjs->p_4->m = 0;
    pnjs->p_4->is_alive = 1;
    pnjs->p_4->pnj = sfSprite_create();
    pnjs->p_4->circle = sfCircleShape_create();
    pnjs->p_4->rect = (sfIntRect){0, 0, 64, 64};
    pnjs->p_4->text_pnj = SFTCFF("./pictures/gobelin.png", NULL);
    pnjs->p_4->clock = sfClock_create();
    sfSprite_setPosition(pnjs->p_4->pnj, pos);
    sfSprite_setScale(pnjs->p_4->pnj, (sfVector2f){2.4, 2.4});
    sfSprite_setTexture(pnjs->p_4->pnj, pnjs->p_4->text_pnj, sfTrue);
    sfSprite_setTextureRect(pnjs->p_4->pnj, pnjs->p_4->rect);
    sfCircleShape_setPosition(pnjs->p_4->circle,
    (sfVector2f){pos.x - 150, pos.y - 150});
    sfCircleShape_setRadius(pnjs->p_4->circle, 200);
    sfCircleShape_setFillColor(pnjs->p_4->circle, sfTransparent);
}
