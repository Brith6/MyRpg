/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** menu.c
*/

#include "../include/my.h"

void display_text(SFRW *window, const char *text, float x, float y)
{
    sfVector2i mouse_pos = sfMouse_getPositionRenderWindow(window);
    sfFont *font = sfFont_createFromFile("./font/shogie/Shogie.otf");
    sfText *sf_text = sfText_create();
    sfFloatRect text_bounds;

    sfText_setString(sf_text, text);
    sfText_setFont(sf_text, font);
    sfText_setCharacterSize(sf_text, 30);
    sfText_setPosition(sf_text, (sfVector2f){x, y});
    text_bounds = sfText_getGlobalBounds(sf_text);
    if (sfFloatRect_contains(&text_bounds, mouse_pos.x, mouse_pos.y + 35))
        sfText_setColor(sf_text, sfYellow);
    else
        sfText_setColor(sf_text, sfWhite);
    sfRenderWindow_drawText(window, sf_text, NULL);
    sfText_destroy(sf_text);
    sfFont_destroy(font);
}

void object(SFRW *window, char *name, SF pos, SF scale)
{
    sfSprite *obj = sfSprite_create();
    sfTexture *text = SFTCFF(name, NULL);

    sfSprite_setPosition(obj, pos);
    sfSprite_setTexture(obj, text, sfTrue);
    sfSprite_setScale(obj, scale);
    sfRenderWindow_drawSprite(window, obj, NULL);
    sfSprite_destroy(obj);
    sfTexture_destroy(text);
    return;
}

void danse(SFRW *window, sfIntRect *rect)
{
    sfSprite *danse = sfSprite_create();
    sfTexture *text = SFTCFF("./pictures/sabre.png", NULL);

    sfSprite_setPosition(danse, (sfVector2f){530, 270});
    sfSprite_setTexture(danse, text, sfTrue);
    sfSprite_setScale(danse, (sfVector2f){2.8, 3.2});
    sfSprite_setTextureRect(danse, *rect);
    usleep(60000);
    rect->left = move_rect(rect, 64, 384, danse);
    sfRenderWindow_drawSprite(window, danse, NULL);
    sfSprite_destroy(danse);
    sfTexture_destroy(text);
    return;
}

void menu_2(SFRW *window)
{
    char fps_text[32];

    object(window, "pictures/Bill/fill.png", (SF){755, 600}, (SF){0.4, 0.4});
    object(window, "pictures/Bill/wrong.png", (SF){755, 700}, (SF){0.4, 0.4});
    display_text(window, "Resume", 1150, 285);
    display_text(window, "Restart", 1150, 380);
    display_text(window, "Quit", 1180, 485);
    display_text(window, "-", 1027, 733);
    display_text(window, "+", 1367, 733);
    snprintf(fps_text, sizeof(fps_text), "FPS: %d", (l + 1) * 30);
    display_text(window, fps_text, 1150, 580);
}

void menu(SFRW *window)
{
    object(window, "pictures/Bill/bg.png", (SF){250, 150}, (SF){2, 2});
    object(window, "pictures/Bill/tablo.png", (SF){440, 270}, (SF){0.4, 0.4});
    object(window, "pictures/Bill/tabla.png", (SF){1080, 270}, (SF){0.4, 0.4});
    object(window, "pictures/Bill/bar.png", (SF){1090, 370}, (SF){0.4, 0.4});
    object(window, "pictures/Bill/tabla.png", (SF){1080, 470}, (SF){0.4, 0.4});
    object(window, "pictures/Bill/bar.png", (SF){1090, 570}, (SF){0.4, 0.4});
    object(window, "pictures/Bill/empty.png", (SF){1000, 720}, (SF){0.4, 0.4});
    object(window, "pictures/Bill/empty.png", (SF){1340, 720}, (SF){0.4, 0.4});
    object(window, "pictures/Bill/home.png", (SF){440, 600}, (SF){0.4, 0.4});
    object(window, "pictures/Bill/sound.png", (SF){440, 700}, (SF){0.4, 0.4});
    object(window, "pictures/Bill/return.png", (SF){545, 600}, (SF){0.4, 0.4});
    object(window, "pictures/Bill/mute.png", (SF){545, 700}, (SF){0.4, 0.4});
    object(window, "pictures/Bill/info 1.png", (SF){650, 600}, (SF){0.4, 0.4});
    object(window, "pictures/Bill/check.png", (SF){650, 700}, (SF){0.4, 0.4});
    menu_2(window);
}
