/*
** EPITECH PROJECT, 2024
** inventory_rpg [WSL: Ubuntu]
** File description:
** text.c
*/

#include "../include/my.h"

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

static void draw_text(char *text, sfFont* font)
{
    sfText *sf_text;

    sf_text = sfText_create();
    sfText_setString(sf_text, text);
    sfText_setFont(sf_text, font);
    sfText_setCharacterSize(sf_text, 35);
    sfRenderWindow_drawText(window, sf_text, NULL);
}

void draw_text_char_by_char(char *text, anime_t *anime)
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
        draw_text(temp_text, anime->font);
        sfRenderWindow_display(window);
        sfSleep(sfMilliseconds(100));
    }
    free(temp_text);
}

void load_text(sfText* text, sfFont* font)
{
    sfText_setFont(text, font);
    sfText_setCharacterSize(text, 50);
    sfText_setColor(text, sfWhite);
}

void set_erwin(anime_t *anime)
{
    anime->world = create_sprite("./Erwin/icee.png", (sfVector2f){1.3, 1},
    (sfVector2f){0, 0});
    anime->font = sfFont_createFromFile("./raleway/KONFUCF_.ttf");
    anime->text = sfText_create();
    load_text(anime->text, anime->font);
}

void draw_for_real(anime_t *anime)
{
    char *dest = open_map("./Erwin/Text_for_print");

    sfRenderWindow_drawSprite(window, anime->world, NULL);
    draw_text_char_by_char(dest, anime);
    free(dest);
}
