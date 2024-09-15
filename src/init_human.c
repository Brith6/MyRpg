/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** init_human.c
*/

#include "../include/my.h"

player_t *init_hero(void)
{
    player_t *hero = malloc(sizeof(player_t));
    sfVector2f pos = {400, 200};

    hero->rect = (sfIntRect){0, 640, 64, 64};
    hero->walk = sfSprite_create();
    hero->w = sfTrue;
    hero->arrow = sfSprite_create();
    hero->a = sfFalse;
    hero->sword = sfSprite_create();
    hero->s = sfFalse;
    hero->text_walk = SFTCFF("./pictures/moves.png", NULL);
    hero->text_arrow = SFTCFF("./pictures/flèche_combat.png", NULL);
    hero->text_sword = SFTCFF("./pictures/sabre.png", NULL);
    sfSprite_setPosition(hero->walk, pos);
    sfSprite_setPosition(hero->arrow, pos);
    sfSprite_setPosition(hero->sword, pos);
    sfSprite_setTexture(hero->walk, hero->text_walk, sfTrue);
    sfSprite_setTexture(hero->arrow, hero->text_arrow, sfTrue);
    sfSprite_setTexture(hero->sword, hero->text_sword, sfTrue);
    return hero;
}

void init_pnjs(void)
{
    pnjs = malloc(sizeof(all_pnj_t));
    init_pnj_1();
    init_pnj_2();
    init_pnj_3();
    init_pnj_4();
}
