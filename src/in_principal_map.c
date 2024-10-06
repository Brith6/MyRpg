/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** in_principal_map.c
*/

#include "../include/my.h"

void in_principal_map(sfRenderWindow **window, player_t *hero, sfEvent *event)
{
    sfRenderWindow_clear(*window, sfBlack);
    display_principal_map(*window);
    check_abord(*window, hero, pnjs->p_1);
    check_abord(*window, hero, pnjs->p_5);
    if (convers == sfTrue) {
        sfRenderWindow_setView(*window, hero->view);
        draw_pnj1(*window);
        draw_persos(*window, hero);
    }
    if (conver == sfTrue) {
        sfRenderWindow_setView(*window, hero->view);
        draw_pnj5(*window);
        draw_persos(*window, hero);
    }
    if (convers == sfFalse) {
        for (; pnjs->p_1->i <= pnjs->p_1->max; pnjs->p_1->i++) {
            converse(window, event, pnjs->p_1);
            // draw_persos(*window, hero);
        }
        pnjs->p_1->i = pnjs->p_1->max;
        message(*window, hero, pnjs->p_1);
    } else if (conver == sfFalse) {
        for (; pnjs->p_5->i <= pnjs->p_5->max; pnjs->p_5->i++) {
            converse(window, event, pnjs->p_5);
            // draw_persos(*window, hero);
        }
        pnjs->p_5->i = pnjs->p_5->max;
        message(*window, hero, pnjs->p_5);
    }
    check_collisions(*window, hero, pnjs->p_2);
    if (pnjs->p_2->is_alive)
        draw_pnj2(*window, pnjs->p_2->clock, hero);
    check_collisions(*window, hero, pnjs->p_3);
    if (pnjs->p_3->is_alive)
        draw_pnj3(*window, pnjs->p_3->clock, hero);
    check_collisions(*window, hero, pnjs->p_4);
    if (pnjs->p_4->is_alive)
        draw_pnj4(*window, pnjs->p_4->clock, hero);
    sfRenderWindow_display(*window);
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

sfVector2f limit_view(sfView *view, sfVector2f pos, sfRenderWindow *window)
{
    sfVector2f view_size = sfView_getSize(view);
    sfVector2f half_size = {view_size.x / 2, view_size.y / 2};

    if (pos.x - half_size.x < 0)
        pos.x = half_size.x;
    if (pos.y - half_size.y < 0)
        pos.y = half_size.y;
    if (pos.x + half_size.x > MAP_WIDTH * 2.65)
        pos.x = MAP_WIDTH * 2.65 - half_size.x;
    if (pos.y + half_size.y > MAP_HEIGHT * 2.65)
        pos.y = MAP_HEIGHT * 2.65 - half_size.y;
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
