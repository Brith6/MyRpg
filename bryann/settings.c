/*
** EPITECH PROJECT, 2024
** settings.c
** File description:
** settings part of the menu
*/

#include "../include/my.h"


static void if_click1_1(settings_t *set, sfVector2i m)
{
    if (sfFloatRect_contains(&(sfFloatRect){400, 225, 200, 60}, m.x, m.y)) {
        pass = 1;
        sfText_setColor(set->on, sfCyan);
    }
    if (sfFloatRect_contains(&(sfFloatRect){400, 300, 200, 60}, m.x, m.y)) {
        pass = 2;
        sfText_setColor(set->off, sfCyan);
    }
    if (sfFloatRect_contains(&(sfFloatRect){1200, 390, 100, 100}, m.x, m.y))
        vlp(0.05);
    if (sfFloatRect_contains(&(sfFloatRect){1320, 420, 100, 100}, m.x, m.y))
        vlm(0.05);
}

void if_click1(settings_t *set)
{
    sfVector2i m = sfMouse_getPositionRenderWindow(window);

    if (event.type == sfEvtMouseButtonPressed) {
        if_click1_1(set, m);
        if (sfFloatRect_contains(&(sfFloatRect){1200, 225, 300, 60},
            m.x, m.y)) {
            snd = 1;
            sfText_setColor(set->r1, sfCyan);
        }
        if (sfFloatRect_contains(&(sfFloatRect){1200, 300, 300, 60},
            m.x, m.y)) {
            snd = 2;
            sfText_setColor(set->r2, sfCyan);
        }
    }
    if (sfFloatRect_contains(&(sfFloatRect){66, 900, 120, 60}, m.x, m.y)
        && opm != 5)
        sfText_setColor(set->back, sfBlack);
    else
        sfText_setColor(set->back, sfWhite);
}

static void show_option1_1(menu_t *menu, sfVector2i m)
{
    if (sfFloatRect_contains(&(sfFloatRect){400, 630, 60, 60}, m.x, m.y)) {
        sfSprite_setPosition(menu->shadow, (sfVector2f){376, 595});
        sfRenderWindow_drawSprite(window, menu->shadow, NULL);
    }
    if (sfFloatRect_contains(&(sfFloatRect){500, 630, 60, 60}, m.x, m.y)) {
        sfSprite_setPosition(menu->shadow, (sfVector2f){476, 595});
        sfRenderWindow_drawSprite(window, menu->shadow, NULL);
    }
    if (sfFloatRect_contains(&(sfFloatRect){600, 630, 60, 60}, m.x, m.y)) {
        sfSprite_setPosition(menu->shadow, (sfVector2f){576, 595});
        sfRenderWindow_drawSprite(window, menu->shadow, NULL);
    }
}

static void is_hover1_1(settings_t *set, sfVector2i m)
{
    if (sfFloatRect_contains(&(sfFloatRect){400, 225, 200, 60}, m.x, m.y)
        && pass != 1)
        sfText_setColor(set->on, (sfColor){64, 64, 64, 255});
    else
        sfText_setColor(set->on, sfWhite);
    if (sfFloatRect_contains(&(sfFloatRect){400, 300, 200, 60}, m.x, m.y)
        && pass != 2)
        sfText_setColor(set->off, (sfColor){64, 64, 64, 255});
    else
        sfText_setColor(set->off, sfWhite);
    if (sfFloatRect_contains(&(sfFloatRect){1200, 225, 300, 60}, m.x, m.y)
        && snd != 1)
        sfText_setColor(set->r1, (sfColor){64, 64, 64, 255});
    else
        sfText_setColor(set->r1, sfWhite);
}

void is_hover1(settings_t *set)
{
    sfVector2i m = sfMouse_getPositionRenderWindow(window);

    is_hover1_1(set, m);
    if (sfFloatRect_contains(&(sfFloatRect){1200, 300, 300, 60}, m.x, m.y)
        && snd != 2)
        sfText_setColor(set->r2, (sfColor){64, 64, 64, 255});
    else
        sfText_setColor(set->r2, sfWhite);
    if (sfFloatRect_contains(&(sfFloatRect){1200, 390, 100, 100}, m.x, m.y))
        sfSprite_setScale(set->p, (sfVector2f){0.22, 0.22});
    else
        sfSprite_setScale(set->p, (sfVector2f){0.2, 0.2});
    if (sfFloatRect_contains(&(sfFloatRect){1320, 420, 100, 100}, m.x, m.y))
        sfSprite_setScale(set->m, (sfVector2f){0.15, 0.22});
    else
        sfSprite_setScale(set->m, (sfVector2f){0.13, 0.2});
}

void show_option1(menu_t *menu)
{
    sfVector2i m = sfMouse_getPositionRenderWindow(window);

    if (sfFloatRect_contains(&(sfFloatRect){400, 225, 200, 60}, m.x, m.y)) {
        sfSprite_setPosition(menu->showop, (sfVector2f){300, 225});
        sfRenderWindow_drawSprite(window, menu->showop, NULL);
    }
    if (sfFloatRect_contains(&(sfFloatRect){400, 300, 200, 60}, m.x, m.y)) {
        sfSprite_setPosition(menu->showop, (sfVector2f){300, 300});
        sfRenderWindow_drawSprite(window, menu->showop, NULL);
    }
    if (sfFloatRect_contains(&(sfFloatRect){1200, 225, 300, 60}, m.x, m.y)) {
        sfSprite_setPosition(menu->showop, (sfVector2f){1100, 225});
        sfRenderWindow_drawSprite(window, menu->showop, NULL);
    }
    if (sfFloatRect_contains(&(sfFloatRect){1200, 300, 300, 60}, m.x, m.y)) {
        sfSprite_setPosition(menu->showop, (sfVector2f){1100, 300});
        sfRenderWindow_drawSprite(window, menu->showop, NULL);
    }
    show_option1_1(menu, m);
}

static void create_sets1(settings_t *set)
{
    set->bg = create_sprite("./pictures/bgh1.jpg", (sfVector2f){1.353, 1.311},
        (sfVector2f){0, -200});
    set->soundm = init_button((sfVector2f){300, 135}, (sfVector2f){500, 300},
        (sfColor){0, 0, 0, 128}, (sfColor){200, 200, 200, 128});
    set->sound = writing_on_paper1("Plein Ecran", "./raleway/KONFUCF_.ttf",
        (sfVector2f){360, 150}, (sfColor){0, 0, 0, 255});
    set->on = writing_on_paper1("Active", "./raleway/KONFUCF_.ttf",
        (sfVector2f){400, 225}, (sfColor){200, 200, 200, 255});
    set->off = writing_on_paper1("Desactive", "./raleway/KONFUCF_.ttf",
        (sfVector2f){400, 300}, (sfColor){200, 200, 200, 255});
    set->movem = init_button((sfVector2f){300, 535}, (sfVector2f){500, 300},
        (sfColor){0, 0, 0, 128}, (sfColor){200, 200, 200, 128});
    set->resom = init_button((sfVector2f){1100, 135}, (sfVector2f){500, 700},
        (sfColor){0, 0, 0, 128}, (sfColor){200, 200, 200, 128});
    set->reso = writing_on_paper1("Son/Volumes", "./raleway/KONFUCF_.ttf",
        (sfVector2f){1160, 150}, (sfColor){0, 0, 0, 255});
    set->r1 = writing_on_paper1("On", "./raleway/KONFUCF_.ttf",
        (sfVector2f){1200, 225}, (sfColor){200, 200, 200, 255});
    set->r2 = writing_on_paper1("Off", "./raleway/KONFUCF_.ttf",
        (sfVector2f){1200, 300}, (sfColor){200, 200, 200, 255});
}

void create_sets(menu_t *menu, settings_t *set)
{
    create_sets1(set);
    set->m = create_sprite("./pictures/m.jpg", (sfVector2f){0.13, 0.2},
        (sfVector2f){1320, 420});
    set->p = create_sprite("./pictures/p.jpg", (sfVector2f){0.2, 0.2},
        (sfVector2f){1200, 390});
    set->fps = writing_on_paper1("FPS", "./raleway/KONFUCF_.ttf",
        (sfVector2f){360, 560}, (sfColor){0, 0, 0, 255});
    set->fpsg = writing_on_paper1("30  60  120", "./raleway/KONFUCF_.ttf",
        (sfVector2f){400, 630}, (sfColor){200, 200, 200, 255});
    set->back = writing_on_paper1("Retour", "./raleway/KONFUCF_.ttf",
        (sfVector2f){66, 900}, (sfColor){0, 0, 0, 255});
    menu->showop = create_sprite1("./pictures/showop.jpg",
        (sfVector2f){0.2, 0.2});
    menu->shadow = create_sprite1("./pictures/shadow.jpg",
        (sfVector2f){0.2, 0.45});
}

static void draw_set(settings_t *set)
{
    sfRenderWindow_drawSprite(window, set->bg, NULL);
    sfRenderWindow_drawSprite(window, set->m, NULL);
    sfRenderWindow_drawSprite(window, set->p, NULL);
    sfRenderWindow_drawRectangleShape(window, set->soundm, NULL);
    sfRenderWindow_drawRectangleShape(window, set->movem, NULL);
    sfRenderWindow_drawText(window, set->sound, NULL);
    sfRenderWindow_drawText(window, set->on, NULL);
    sfRenderWindow_drawText(window, set->off, NULL);
    sfRenderWindow_drawText(window, set->back, NULL);
}

void game_settings(menu_t *menu, settings_t *set, help_t *help)
{
    mouse = sfMouse_getPositionRenderWindow(window);
    if (event.type == sfEvtMouseButtonPressed) {
        if (sfFloatRect_contains(&(sfFloatRect){66, 900, 200, 60},
            mouse.x, mouse.y)) {
            opm = 5;
            sfText_setColor(set->back, sfCyan);
        }
    }
    draw_set(set);
    sfRenderWindow_drawRectangleShape(window, set->resom, NULL);
    sfRenderWindow_drawText(window, set->reso, NULL);
    sfRenderWindow_drawText(window, set->r1, NULL);
    sfRenderWindow_drawText(window, set->r2, NULL);
    sfRenderWindow_drawText(window, set->fps, NULL);
    sfRenderWindow_drawText(window, set->fpsg, NULL);
    show_option1(menu);
    is_hover1(set);
    if_click1(set);
}
