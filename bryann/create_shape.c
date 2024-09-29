/*
** EPITECH PROJECT, 2024
** create_shape.c
** File description:
** creation of all kind of shape
*/

#include "../include/my.h"

sfText *writing_on_paper1(char *str, char *find_text,
    sfVector2f position, sfColor color)
{
    sfText *text = sfText_create();
    sfFont *font = sfFont_createFromFile(find_text);

    sfText_setString(text, str);
    sfText_setFont(text, font);
    sfText_setCharacterSize(text, 12);
    sfText_setScale(text, (sfVector2f){5, 5});
    sfText_setPosition(text, position);
    sfText_setColor(text, color);
    return text;
}

void create_circle(sfVector2f position, float radius,
    sfCircleShape *c, sfColor color)
{
    c = sfCircleShape_create();
    sfCircleShape_setPosition(c, position);
    sfCircleShape_setRadius(c, radius);
    sfCircleShape_setOutlineColor(c, color);
    sfCircleShape_setOutlineThickness(c, 1);
    sfCircleShape_setFillColor(c, color);
}

sfRectangleShape *init_button(sfVector2f position, sfVector2f size,
    sfColor bgcolor, sfColor outcolor)
{
    sfRectangleShape *rect = sfRectangleShape_create();

    sfRectangleShape_setPosition(rect, position);
    sfRectangleShape_setSize(rect, size);
    sfRectangleShape_setFillColor(rect, bgcolor);
    sfRectangleShape_setOutlineThickness(rect, 1);
    sfRectangleShape_setOutlineColor(rect, outcolor);
    return rect;
}

static sfRectangleShape *init_line(sfVector2f position,
    sfVector2f size, sfRectangleShape *rect, sfColor color)
{
    rect = sfRectangleShape_create();
    sfRectangleShape_setPosition(rect, position);
    sfRectangleShape_setSize(rect, size);
    sfRectangleShape_setFillColor(rect, color);
    sfRectangleShape_setOutlineThickness(rect, 1);
    sfRectangleShape_setOutlineColor(rect, sfBlack);
    return rect;
}

sfSprite *create_sprite(char *filename, sfVector2f scale,
    sfVector2f position)
{
    sfTexture *texture = sfTexture_createFromFile(filename, NULL);
    sfSprite *sprite = sfSprite_create();

    sfSprite_setTexture(sprite, texture, sfTrue);
    sfSprite_setPosition(sprite, position);
    sfSprite_setScale(sprite, scale);
    return sprite;
}

sfSprite *create_sprite1(char *filename, sfVector2f scale)
{
    sfTexture *texture = sfTexture_createFromFile(filename, NULL);
    sfSprite *sprite = sfSprite_create();

    sfSprite_setTexture(sprite, texture, sfTrue);
    sfSprite_setScale(sprite, scale);
    return sprite;
}
