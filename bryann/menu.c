/*
** EPITECH PROJECT, 2024
** menu.c
** File description:
** game menu
*/

#include "../include/my.h"

int opm;
int pass;
int snd;
sfRenderWindow *window;
sfEvent event;
sfVector2i mouse;
sfSound *zic;

static void cond_click(menu_t *menu, help_t *help, settings_t *set)
{
    sfVector2i mouse = sfMouse_getPositionRenderWindow(window);

    if (event.type == sfEvtMouseButtonPressed) {
        if (sfFloatRect_contains(&(sfFloatRect){190, 350, 200, 60},
            mouse.x, mouse.y))
            opm = 1;
        if (sfFloatRect_contains(&(sfFloatRect){190, 650, 200, 60},
            mouse.x, mouse.y))
            opm = 2;
        if (sfFloatRect_contains(&(sfFloatRect){190, 550, 200, 60},
            mouse.x, mouse.y))
            opm = 3;
        if (sfFloatRect_contains(&(sfFloatRect){190, 450, 200, 60},
            mouse.x, mouse.y))
            opm = 4;
    }
}

void if_click(menu_t *menu, help_t *help, settings_t *set)
{
    cond_click(menu, help, set);
    while (sfRenderWindow_pollEvent(window, &event)) {
        if (event.type == sfEvtClosed)
            sfRenderWindow_close(window);
    }
    if (opm == 2)
        sfRenderWindow_close(window);
    if (opm == 3)
        game_help(menu, help, set);
    if (opm == 4)
        game_settings(menu, set, help);
    if (opm == 5)
        game_menu(menu, help, set);
}

void is_hover(menu_t *menu)
{
    sfVector2i m = sfMouse_getPositionRenderWindow(window);

    if (sfFloatRect_contains(&(sfFloatRect){190, 650, 200, 60}, m.x, m.y))
        sfText_setColor(menu->quit, (sfColor){128, 128, 128, 255});
    else
        sfText_setColor(menu->quit, sfWhite);
    if (sfFloatRect_contains(&(sfFloatRect){190, 550, 200, 60}, m.x, m.y))
        sfText_setColor(menu->help, (sfColor){128, 128, 128, 255});
    else
        sfText_setColor(menu->help, sfWhite);
    if (sfFloatRect_contains(&(sfFloatRect){190, 450, 200, 60}, m.x, m.y))
        sfText_setColor(menu->settings, (sfColor){128, 128, 128, 255});
    else
        sfText_setColor(menu->settings, sfWhite);
    if (sfFloatRect_contains(&(sfFloatRect){190, 350, 200, 60}, m.x, m.y))
        sfText_setColor(menu->play, (sfColor){128, 128, 128, 255});
    else
        sfText_setColor(menu->play, sfWhite);
}

void show_option(menu_t *menu)
{
    sfVector2i m = sfMouse_getPositionRenderWindow(window);

    if (sfFloatRect_contains(&(sfFloatRect){190, 350, 200, 60}, m.x, m.y)) {
        sfSprite_setPosition(menu->showop, (sfVector2f){100, 350});
        sfRenderWindow_drawSprite(window, menu->showop, NULL);
    }
    if (sfFloatRect_contains(&(sfFloatRect){190, 450, 200, 60}, m.x, m.y)) {
        sfSprite_setPosition(menu->showop, (sfVector2f){100, 450});
        sfRenderWindow_drawSprite(window, menu->showop, NULL);
    }
    if (sfFloatRect_contains(&(sfFloatRect){190, 550, 200, 60}, m.x, m.y)) {
        sfSprite_setPosition(menu->showop, (sfVector2f){100, 550});
        sfRenderWindow_drawSprite(window, menu->showop, NULL);
    }
    if (sfFloatRect_contains(&(sfFloatRect){190, 650, 200, 60}, m.x, m.y)) {
        sfSprite_setPosition(menu->showop, (sfVector2f){100, 650});
        sfRenderWindow_drawSprite(window, menu->showop, NULL);
    }
}

void create_menu(menu_t *menu)
{
    menu->bg = create_sprite("./pictures/bg1.jpg", (sfVector2f){1.31, 1.311},
        (sfVector2f){0, 0});
    menu->opm = init_button((sfVector2f){145, 310}, (sfVector2f){400, 460},
        (sfColor){0, 0, 0, 51}, (sfColor){200, 200, 200, 128});
    menu->title = writing_on_paper1("WUKONG CELESTIAL QUEST",
        "./raleway/KONFUCF_.ttf", (sfVector2f){630, 150},
        (sfColor){0, 0, 0, 255});
    menu->play = writing_on_paper1("Play", "./raleway/KONFUCF_.ttf",
        (sfVector2f){190, 350}, (sfColor){200, 200, 200, 255});
    menu->settings = writing_on_paper1("Settings", "./raleway/KONFUCF_.ttf",
        (sfVector2f){190, 450}, (sfColor){200, 200, 200, 255});
    menu->help = writing_on_paper1("Help", "./raleway/KONFUCF_.ttf",
        (sfVector2f){190, 550}, (sfColor){200, 200, 200, 255});
    menu->quit = writing_on_paper1("Quit", "./raleway/KONFUCF_.ttf",
        (sfVector2f){190, 650}, (sfColor){200, 200, 200, 255});
    menu->showop = create_sprite1("./pictures/showop.jpg",
        (sfVector2f){0.2, 0.2});
}

void game_menu(menu_t *menu, help_t *help, settings_t *set)
{
    sfRenderWindow_drawSprite(window, menu->bg, NULL);
    sfRenderWindow_drawRectangleShape(window, menu->opm, NULL);
    sfRenderWindow_drawText(window, menu->title, NULL);
    sfRenderWindow_drawText(window, menu->play, NULL);
    sfRenderWindow_drawText(window, menu->settings, NULL);
    sfRenderWindow_drawText(window, menu->help, NULL);
    sfRenderWindow_drawText(window, menu->quit, NULL);
    show_option(menu);
    is_hover(menu);
}

int main(int argc, char **argv)
{
    sfVideoMode video_mode = {1920, 1080, 32};
    menu_t *menu = malloc(sizeof(menu_t));
    settings_t *set = malloc(sizeof(settings_t));
    help_t *help = malloc(sizeof(help_t));

    create_help(help);
    create_menu(menu);
    create_sets(menu, set);
    sound("./music/bgms.wav");
    window = sfRenderWindow_create(video_mode, "Menu",
    sfResize | sfClose, NULL);
    while (sfRenderWindow_isOpen(window)) {
        sfRenderWindow_clear(window, sfWhite);
        game_menu(menu, help, set);
        if_click(menu, help, set);
        toggle_fullscreen(menu);
        toggle_sound();
        sfRenderWindow_display(window);
    }
    return 0;
}
