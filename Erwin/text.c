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

    if (stat(filename, &info) == -1) {
        return NULL;
    }
    dest = malloc(sizeof(char) * (info.st_size + 1));
    if (!dest) {
        return NULL;
    }
    fd = open(filename, O_RDONLY);
    if (fd == -1) {
        free(dest);
        return NULL;
    }
    rd = read(fd, dest, info.st_size);
    if (rd == -1) {
        close(fd);
        free(dest);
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
    //sfText_destroy(sf_text);
}

void draw_text_char_by_char(char *text, anime_t *anime)
{
    int len = strlen(text);
    char *temp_text = malloc(len + 1);

    if (!temp_text) {
        return;
    }
    for (int i = 0; i < len; i++) {
        while (sfRenderWindow_pollEvent(window, &event)) {
            if (event.type == sfEvtClosed) {
                sfRenderWindow_close(window);
                free(text);
                return;
            }
        }
        temp_text[i] = text[i];
        temp_text[i + 1] = '\0';
        if (text[i + 1] == '\0') {
            break;
        }
        draw_text(temp_text, anime->font);
        sfRenderWindow_display(window);
        sfSleep(sfMilliseconds(10));
    }
    free(temp_text);
}

void load_text(sfText* text, sfFont* font)
{
    sfText_setFont(text, font);
    sfText_setCharacterSize(text, 70);
    sfText_setColor(text, sfBlack);
}

void set_erwin(anime_t *anime)
{
    anime->world = create_sprite("./pictures/bg1.jpg", (sfVector2f){1.31, 1.311}, (sfVector2f){0, 0});
    anime->font = sfFont_createFromFile("./raleway/KONFUCF_.ttf");
    anime->text = sfText_create();
    load_text(anime->text, anime->font);
}

void draw_for_real(anime_t *anime)
{
    char *dest = open_map("./Erwin/Text_for_print");

    if (!dest) {
        return;
    }
    sfRenderWindow_drawSprite(window, anime->world, NULL);
    draw_text_char_by_char(dest, anime);
    free(dest);
}

void start_cinematic(anime_t *anime)
{
    set_erwin(anime);
    draw_for_real(anime);
    sfSleep(sfMilliseconds(500));
}
