/*
** EPITECH PROJECT, 2024
** help.c
** File description:
** help part of menu
*/

#include "../include/my.h"

void create_help(help_t *help)
{
    char *mes = open_maps("./bryann/help");

    help->bg = create_sprite("./pictures/bgh1.jpg", (sfVector2f){1.353, 1.311},
        (sfVector2f){0, -200});
    help->helpm = init_button((sfVector2f){200, 135}, (sfVector2f){1520, 750},
    (sfColor){0, 0, 0, 128}, (sfColor){200, 200, 200, 128});
    help->explain = writing_on_paper1(mes, "./raleway/KONFUCF_.ttf",
    (sfVector2f){285, 190}, (sfColor){0, 0, 0, 255});
    help->back = writing_on_paper1("Retour", "./raleway/KONFUCF_.ttf",
    (sfVector2f){66, 900}, (sfColor){0, 0, 0, 255});
}

void game_help(menu_t *menu, help_t *help, settings_t *set)
{
    mouse = sfMouse_getPositionRenderWindow(window);
    if (event.type == sfEvtMouseButtonPressed) {
        if (sfFloatRect_contains(&(sfFloatRect){66, 900, 200, 60},
            mouse.x, mouse.y)) {
            opm = 5;
            sfText_setColor(help->back, sfCyan);
        }
    }
    if (sfFloatRect_contains(&(sfFloatRect){66, 900, 120, 60},
        mouse.x, mouse.y) && opm != 5)
        sfText_setColor(help->back, sfBlack);
    else
        sfText_setColor(help->back, sfWhite);
    sfRenderWindow_drawSprite(window, help->bg, NULL);
    sfRenderWindow_drawRectangleShape(window, help->helpm, NULL);
    sfRenderWindow_drawText(window, help->back, NULL);
    sfRenderWindow_drawText(window, help->explain, NULL);
}
