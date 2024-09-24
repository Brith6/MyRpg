/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** move.c
*/

#include "../include/my.h"

int move_rect(sfIntRect *rect, int offset, int max_value, sfSprite *my_sprite)
{
    if (rect->left + offset <= max_value) {
        rect->left = rect->left + offset;
    } else
        rect->left = 0;
    return rect->left;
}

void handle_move1(sfEvent *event, player_t *hero, sfVector2f *new_pos)
{
    if (event->key.code == sfKeyUp) {
        hero->rect.top = 512;
        new_pos->y -= 12.0;
    } else if (event->key.code == sfKeyLeft) {
        hero->rect.top = 576;
        new_pos->x -= 12.0;
    }
    if (event->key.code == sfKeyDown) {
        hero->rect.top = 640;
        new_pos->y += 12.0;
    } else if (event->key.code == sfKeyRight) {
        hero->rect.top = 704;
        new_pos->x += 12.0;
    }
}

void handle_collisions_and_colors(sfRenderWindow *window, player_t *hero,
    sfVector2f new_pos)
{
    sfColor white = sfColor_fromRGB(255, 255, 255);
    sfColor darkColor = sfColor_fromRGB(128, 128, 128);

    if (!check_tree(tree_sprite, new_pos, 2.65, 2.4)) {
        sfSprite_setColor(hero->walk, white);
    } else {
        sfSprite_setColor(hero->walk, darkColor);
    }
    if (!check_collision(collision_sprite, new_pos, 2.65, 2.4)) {
        hero->rect.left = move_rect(&hero->rect, 64, 512, hero->walk);
        view_limiter(hero, new_pos, window);
    }
}

void handle_move(sfRenderWindow *window, sfEvent *event, player_t *hero)
{
    sfVector2f pos = sfSprite_getPosition(hero->walk);
    sfVector2f new_pos = pos;

    handle_move1(event, hero, &new_pos);
    handle_collisions_and_colors(window, hero, new_pos);
}
