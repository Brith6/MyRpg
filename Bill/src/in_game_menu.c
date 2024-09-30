/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** in_game_menu.c
*/

#include "../include/my.h"

int i;
int k;
int l;
sfMusic *musix;

static void vol_plus(float num)
{
    /* float cur_vol = sfMusic_getVolume(musix);
    float new_vol = cur_vol + num; */

    i++;
    if (i > 5)
        i = 5;
    /* if (new_vol > 100)
        new_vol = 100;
    sfMusic_setVolume(musix, new_vol); */
}

static void vol_moins(float num)
{
    /* float cur_vol = sfMusic_getVolume(musix);
    float new_vol = cur_vol - num; */

    i--;
    if (i < 0)
        i = 0;
    /* if (new_vol < 0)
        new_vol = 0;
    sfMusic_setVolume(musix, 0); */
}

static void no_mute(void)
{
    i = k;
    // sfMusic_setVolume(musix, 60);
}

static void mute(void)
{
    k = i;
    i = 0;
    // sfMusic_setVolume(musix, 0);
}

static void handle_fps(SFRW **window)
{
    int fps_options[] = {30, 60, 90};

    l++;
    if (l > 2)
        l = 0;
    sfRenderWindow_setFramerateLimit(*window, fps_options[l]);
}

void handle_event_2(SFRW **window, sfEvent *event, sfVector2i mouse)
{
    if (mouse.x >= 1023 && mouse.x <= 1048 &&
        mouse.y >= 696 && mouse.y <= 721)
        vol_moins(20.0);
    if (mouse.x >= 1362 && mouse.x <= 1385 &&
        mouse.y >= 695 && mouse.y <= 720)
        vol_plus(20.0);
    if (mouse.x >= 568 && mouse.x <= 596 &&
        mouse.y >= 671 && mouse.y <= 702)
        mute();
    if (mouse.x >= 462 && mouse.x <= 488 &&
        mouse.y >= 669 && mouse.y <= 704)
        no_mute();
    if (mouse.x >= 1116 && mouse.x <= 1300 &&
        mouse.y >= 267 && mouse.y <= 307)
        esc = 1;
}

void handle_event(SFRW **window, sfEvent *event)
{
    sfVector2i mouse = sfMouse_getPositionRenderWindow(*window);

    if (event->type == sfEvtClosed)
        sfRenderWindow_close(*window);
    if (event->type == sfEvtKeyPressed && event->key.code == sfKeyEscape)
        esc = 1;
    if (event->type == sfEvtMouseButtonPressed) {
        if (mouse.x >= 460 && mouse.x <= 490 &&
            mouse.y >= 580 && mouse.y <= 600) {
            esc = 1;
            // principal(window, event);
        }
        handle_event_2(window, event, mouse);
        if (mouse.x >= 1116 && mouse.x <= 1300 &&
            mouse.y >= 454 && mouse.y <= 495)
            sfRenderWindow_close(*window);
        if (mouse.x >= 1101 && mouse.x <= 1315 &&
            mouse.y >= 539 && mouse.y <= 582)
            handle_fps(window);
    }
}

void open_menu_2(SFRW **window)
{
    char *tab[7] = {"pictures/Bill/jauge 0.png", "pictures/Bill/jauge 1.png",
        "pictures/Bill/jauge 2.png", "pictures/Bill/jauge 3.png",
        "pictures/Bill/jauge 4.png", "pictures/Bill/jauge 5.png", NULL};

    object(*window, tab[i], (SF){1090, 735}, (SF){0.3, 0.4});
}

void open_menu(SFRW **window, sfEvent *event, player_t *hero)
{
    sfView *static_view = sfView_create();
    sfFloatRect view_rect = {0, 0, 1920, 1080};
    sfIntRect rect = (sfIntRect){0, 128, 64, 64};

    esc = 0;
    i = 3;
    sfView_reset(static_view, view_rect);
    sfRenderWindow_setView(*window, static_view);
    while (esc == 0 && sfRenderWindow_isOpen(*window)) {
        while (sfRenderWindow_pollEvent(*window, event))
            handle_event(window, event);
        menu(*window);
        danse(*window, &rect);
        open_menu_2(window);
        sfRenderWindow_display(*window);
    }
    sfRenderWindow_setView(*window, hero->view);
    sfView_destroy(static_view);
}
