/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** collision.c
*/

#include "../include/my.h"

sfBool check_collision(sfSprite* collision_sprite, sfVector2f player_pos,
    float scale_x, float scale_y)
{
    sfFloatRect sprite_bounds = sfSprite_getGlobalBounds(collision_sprite);
    sfVector2f scaled_pos;
    const sfTexture *texture;
    sfColor pixel_color;
    float adjusted_scale_x = scale_x * 0.97;
    float adjusted_scale_y = scale_y * 1.053;

    scaled_pos.x = (player_pos.x - sfSprite_getPosition(collision_sprite).x)
    / adjusted_scale_x;
    scaled_pos.y = (player_pos.y - sfSprite_getPosition(collision_sprite).y)
    / adjusted_scale_y;
    if (sfFloatRect_contains(&sprite_bounds, scaled_pos.x, scaled_pos.y)) {
        texture = sfSprite_getTexture(collision_sprite);
        pixel_color = sfImage_getPixel(collision_map, scaled_pos.x,
        scaled_pos.y);
        if (pixel_color.r == 255 && pixel_color.g == 255
        && pixel_color.b == 0)
            return sfTrue;
    }
    return sfFalse;
}

sfBool check_tree(sfSprite* collision_sprite, sfVector2f player_pos,
    float scale_x, float scale_y)
{
    sfFloatRect sprite_bounds = sfSprite_getGlobalBounds(tree_sprite);
    sfVector2f scaled_pos;
    const sfTexture *texture;
    sfColor pixel_color;
    float adjusted_scale_x = scale_x * 0.97;
    float adjusted_scale_y = scale_y * 1.053;

    scaled_pos.x = (player_pos.x - sfSprite_getPosition(tree_sprite).x)
    / adjusted_scale_x;
    scaled_pos.y = (player_pos.y - sfSprite_getPosition(tree_sprite).y)
    / adjusted_scale_y;
    if (sfFloatRect_contains(&sprite_bounds, scaled_pos.x, scaled_pos.y)) {
        texture = sfSprite_getTexture(tree_sprite);
        pixel_color = sfImage_getPixel(tree_map, scaled_pos.x,
        scaled_pos.y);
        if (pixel_color.r == 235 && pixel_color.g == 19
        && pixel_color.b == 20)
            return sfTrue;
    }
    return sfFalse;
}
