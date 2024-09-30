/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** in_principal_map.c
*/

#include "../include/my.h"

void in_principal_map(sfRenderWindow *window, player_t *hero)
{
    sfRenderWindow_clear(window, sfBlack);
    display_principal_map(window);
    check_abord(window, hero, pnjs->p_1);
    if (convers == sfTrue) {
        draw_pnj1(window);
        draw_persos(window, hero);
    } else
        converse(window);
    check_collisions(window, hero, pnjs->p_2);
    if (pnjs->p_2->is_alive)
        draw_pnj2(window, pnjs->p_2->clock, hero);
    check_collisions(window, hero, pnjs->p_3);
    if (pnjs->p_3->is_alive)
        draw_pnj3(window, pnjs->p_3->clock, hero);
    check_collisions(window, hero, pnjs->p_4);
    if (pnjs->p_4->is_alive)
        draw_pnj4(window, pnjs->p_4->clock, hero);
    sfRenderWindow_display(window);
}

sfVector2f limit_player_movement(sfVector2f pos, sfSprite *sprite)
{
    sfFloatRect sprite_bounds = sfSprite_getGlobalBounds(sprite);

    if (pos.x < 0)
        pos.x = 0;
    if (pos.y < 0)
        pos.y = 0;
    if (pos.x + sprite_bounds.width > MAP_WIDTH * 2.65)
        pos.x = MAP_WIDTH * 2.65 - sprite_bounds.width;
    if (pos.y + sprite_bounds.height > MAP_HEIGHT * 2.65)
        pos.y = MAP_HEIGHT * 2.65 - sprite_bounds.height;
    return pos;
}

void view_limiter(player_t *hero, sfVector2f pos, sfRenderWindow *window)
{
    sfVector2f new_center;

    pos = limit_player_movement(pos, hero->walk);
    sfSprite_setPosition(hero->walk, pos);
    sfView_setCenter(hero->view, pos);
    sfRenderWindow_setView(window, hero->view);
    new_center = limit_view(hero->view, pos, window);
    sfView_setCenter(hero->view, new_center);
    sfRenderWindow_setView(window, hero->view);
}

void set_view(player_t *hero, sfRenderWindow *window)
{
    sfVector2f center;

    hero->view = sfView_create();
    center = (sfVector2f){960, 540};
    sfView_setCenter(hero->view, center);
    sfView_setSize(hero->view, (sfVector2f){1920, 1080});
    sfRenderWindow_setView(window, hero->view);
}

void check_abord(SFRW *window, player_t *hero, pnj_t *p)
{
    sfSprite *spr;
    sfTexture *text;
    sfVector2f pos = sfSprite_getPosition(hero->walk);
    sfVector2f sit = sfSprite_getPosition(p->pnj);
    float distance = sqrt(pow((pos.x - sit.x), 2) + pow((pos.y - sit.y), 2));

    if (distance <= 70) {
        spr = sfSprite_create();
        text = SFTCFF("./pictures/E_nuage.png", NULL);
        sit = sfSprite_getPosition(pnjs->p_1->pnj);
        sfSprite_setPosition(spr, (sfVector2f){sit.x + 5, sit.y - 27});
        sfSprite_setScale(spr, (sfVector2f){0.2, 0.2});
        sfSprite_setTexture(spr, text, sfTrue);
        sfRenderWindow_drawSprite(window, spr, NULL);
    }
}
