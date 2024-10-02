/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** init_human.c
*/

#include "../include/my.h"

player_t *init_hero_2(player_t *hero)
{
    sfSprite_setTexture(hero->walk, hero->text_walk, sfTrue);
    sfSprite_setTexture(hero->arrow, hero->text_arrow, sfTrue);
    sfSprite_setTexture(hero->barre, hero->barre_text, sfTrue);
    sfSprite_setScale(hero->walk, (sfVector2f){2.0, 2.4});
    sfSprite_setScale(hero->arrow, (sfVector2f){2.0, 2.4});
    sfSprite_setScale(hero->barre, (sfVector2f){0.1, 0.1});
    return hero;
}

player_t *init_hero(void)
{
    player_t *hero = malloc(sizeof(player_t));
    sfVector2f pos = {800, 900};

    hero->my_bool = 100;
    hero->rect = (sfIntRect){0, 640, 64, 64};
    hero->walk = sfSprite_create();
    hero->w = sfTrue;
    hero->arrow = sfSprite_create();
    hero->a = sfFalse;
    hero->barre = sfSprite_create();
    hero->barre_text = SFTCFF("./pictures/0_coup.png", NULL);
    hero->text_walk = SFTCFF("./pictures/sabre.png", NULL);
    hero->text_arrow = SFTCFF("./pictures/sabre.png", NULL);
    sfSprite_setPosition(hero->walk, pos);
    sfSprite_setPosition(hero->arrow, pos);
    sfSprite_setPosition(hero->barre, (sfVector2f){pos.x + 25, pos.y});
    return init_hero_2(hero);
}

void init_pnjs(void)
{
    pnjs = malloc(sizeof(all_pnj_t));
    init_pnj_1();
    pnjs->p_1->i = 0;
    init_pnj_2();
    init_pnj_3();
    init_pnj_4();
    init_pnj_5();
}
