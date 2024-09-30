/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** limit.c
*/

#include "../include/my.h"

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
