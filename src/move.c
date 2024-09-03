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

void handle_move(SFRW *window, sfEvent *event, player_t *hero)
{
    sfVector2f pos = sfSprite_getPosition(hero->walk);

    if (event->key.code == sfKeyUp) {
        hero->rect.top = 512;
        pos.y -= 5;
    } else if (event->key.code == sfKeyLeft) {
        hero->rect.top = 576;
        pos.x -= 5;
    }
    if (event->key.code == sfKeyDown) {
        hero->rect.top = 640;
        pos.y += 5;
    } else if (event->key.code == sfKeyRight) {
        hero->rect.top = 704;
        pos.x += 5;
    }
    hero->rect.left = move_rect(&hero->rect, 64, 512, hero->walk);
    sfSprite_setPosition(hero->walk, pos);
}
