/*
** EPITECH PROJECT, 2024
** inventory_rpg [WSL: Ubuntu]
** File description:
** text.c
*/

#include "rpg.h"

static sfSprite *create_sprite(char *filename, sfVector2f scale,
    sfVector2f position)
{
    sfTexture *texture = sfTexture_createFromFile(filename, NULL);
    sfSprite *sprite = sfSprite_create();

    sfSprite_setTexture(sprite, texture, sfTrue);
    sfSprite_setPosition(sprite, position);
    sfSprite_setScale(sprite, scale);
    return sprite;
}

static char *open_map(char *filename)
{
    struct stat info;
    int fd = 0;
    int rd = 0;
    char *dest;

    stat(filename, &info);
    dest = malloc(sizeof(char) * (info.st_size + 1));
    fd = open(filename, O_RDONLY);
    if (fd == -1) {
        return NULL;
    }
    rd = read(fd, dest, info.st_size);
    if (rd == -1) {
        return NULL;
    }
    dest[rd] = '\0';
    close(fd);
    return dest;
}

void draw_text(sfRenderWindow *window, char *text, sfFont* font)
{
    sfText *sf_text;

    sf_text = sfText_create();
    sfText_setString(sf_text, text);
    sfText_setFont(sf_text, font);
    sfText_setCharacterSize(sf_text, 35);
    sfRenderWindow_drawText(window, sf_text, NULL);
}

void draw_text_char_by_char(sfRenderWindow *window, char *text, sfFont *font)
{
    int len;
    char *temp_text;

    len = strlen(text);
    temp_text = malloc(len + 1);
    for (int i = 0; i < len; i++) {
        temp_text[i] = text[i];
        temp_text[i + 1] = '\0';
        if (text[i + 1] == '\0')
            break;
        draw_text(window, temp_text, font);
        sfRenderWindow_display(window);
        sfSleep(sfMilliseconds(100));
    }
    free(temp_text);
}

void load_text(sfText* text, sfMusic *music, sfMusic *music1, sfFont* font)
{
    sfText_setFont(text, font);
    sfText_setCharacterSize(text, 50);
    sfText_setColor(text, sfWhite);
    sfMusic_setVolume(music, 25);
    sfMusic_setLoop(music, sfTrue);
    sfMusic_play(music);
    sfMusic_setVolume(music1, 150);
    sfMusic_setLoop(music1, sfTrue);
    sfMusic_play(music1);
}

void draw_for_real(sfRenderWindow* window)
{
    char *dest = open_map("Text_for_print");
    sfSprite *world = create_sprite("icee.png", (sfVector2f){0.5, 0.75},
                                    (sfVector2f){1.75, 1.75});
    sfMusic *music = sfMusic_createFromFile("Ost_hunter.ogg");
    sfMusic *music1 = sfMusic_createFromFile("Voix.ogg");
    sfFont* font = sfFont_createFromFile("Achafsex.ttf");
    sfText* text = sfText_create();
    sfEvent event;

    load_text(text, music, music1, font);
    while (sfRenderWindow_isOpen(window)) {
        sfRenderWindow_clear(window, sfBlack);
        sfRenderWindow_drawSprite(window, world, NULL);
        draw_text_char_by_char(window, dest, font);
        sfRenderWindow_display(window);
    }
    sfText_destroy(text);
    sfFont_destroy(font);
    sfRenderWindow_destroy(window);
}
