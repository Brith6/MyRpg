/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** init_pnjss.c
*/

#include "../include/my.h"

static void init_pn(void)
{
    pnjs->p_1->str[0] = "Bienvenue jeune aventurier dans ce village plein de merveilles !!";
    pnjs->p_1->str[1] = "Oh, mais tu serais le disciple bien aime du grand Roi Singe !!";
    pnjs->p_1->str[2] = "Notre roi nous a helas quitte il y a de cela cinq decennies. ";
    pnjs->p_1->str[3] = "Je suis tout de meme heureux de constater que son art coule encore dans les veines d'autres humains.";
    pnjs->p_1->str[4] = "Ici dans ce village, diverses creatures perturbent notre tranquilite.";
    pnjs->p_1->str[5] = "Nous avons besoin d'un sauveur capable de remplacer la disparition de notre grand roi SUN WUKONG.";
    pnjs->p_1->str[6] = "Trouve Chang Li afin qu'il t'equipe pour tes differentes batailles a venir.";
}

static void init_pn5(void)
{
    pnjs->p_5->str[0] = "Je suis Chang Li, tu es surement le disciple du feu Roi Singe.";
    pnjs->p_5->str[1] = "Je te confie cette epee enchantee, elle t'aidera dans ta toute premiere quete";
    pnjs->p_5->str[2] = "qui sera de repousser les vilains gobelins present dans le village actuellement.";
    pnjs->p_5->str[3] = "Pour le brandir et t'en servir il suffirait d'appuyer sur la touche A.";
    pnjs->p_5->str[4] = "Bonne chance mon jeune heros ... Tu en auras probablement besoin !";
}

void init_pnj_1(void)
{
    pnjs->p_1 = malloc(sizeof(pnj_t));
    pnjs->p_1->m = 0;
    pnjs->p_1->pnj = sfSprite_create();
    pnjs->p_1->rect = (sfIntRect){0, 640, 64, 64};
    pnjs->p_1->text_pnj = SFTCFF("./pictures/man_pnj.png", NULL);
    pnjs->p_1->str = malloc(sizeof(char *) * 7);
    init_pn();
    pnjs->p_1->str[7] = NULL;
    pnjs->p_1->max = 6;
    sfSprite_setScale(pnjs->p_1->pnj, (SF){2.4, 2.4});
    sfSprite_setPosition(pnjs->p_1->pnj, (SF){1400, 600});
    sfSprite_setTexture(pnjs->p_1->pnj, pnjs->p_1->text_pnj, sfTrue);
    sfSprite_setTextureRect(pnjs->p_1->pnj, pnjs->p_1->rect);
}

void init_pnj_5(void)
{
    pnjs->p_5 = malloc(sizeof(pnj_t));
    pnjs->p_5->m = 0;
    pnjs->p_5->pnj = sfSprite_create();
    pnjs->p_5->rect = (sfIntRect){0, 640, 64, 64};
    pnjs->p_5->text_pnj = SFTCFF("./pictures/man_pnj.png", NULL);
    pnjs->p_5->str = malloc(sizeof(char *) * 5);
    init_pn5();
    pnjs->p_5->str[5] = NULL;
    pnjs->p_5->max = 4;
    sfSprite_setScale(pnjs->p_5->pnj, (SF){2.2, 2.2});
    sfSprite_setPosition(pnjs->p_5->pnj, (SF){650, 1500});
    sfSprite_setTexture(pnjs->p_5->pnj, pnjs->p_5->text_pnj, sfTrue);
    sfSprite_setTextureRect(pnjs->p_5->pnj, pnjs->p_5->rect);
}

void init_pnj_2(void)
{
    sfVector2f pos = {300, 2400};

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
    sfVector2f pos = {1400, 2500};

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
    sfVector2f pos = {700, 3300};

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

