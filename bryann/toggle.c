/*
** EPITECH PROJECT, 2024
** toogle.c
** File description:
** toggle functions
*/

#include "../include/my.h"

int s;

void sound(char *src)
{
    sfSoundBuffer *mix = sfSoundBuffer_createFromFile(src);

    zic = sfSound_create();
    sfSound_setBuffer(zic, mix);
    sfSound_play(zic);
}

void vlp(float num)
{
    float cur_vol = sfSound_getVolume(zic);
    float new_vol = cur_vol + num;

    s++;
    if (s > 5)
        s = 5;
    if (new_vol > 100)
        new_vol = 100;
    sfSound_setVolume(zic, new_vol);
}

void vlm(float num)
{
    float cur_vol = sfSound_getVolume(zic);
    float new_vol = cur_vol - num;

    s--;
    if (s < 0)
        s = 0;
    if (new_vol < 0)
        new_vol = 0;
    sfSound_setVolume(zic, new_vol);
}

void toggle_sound(void)
{
    if (snd == 1) {
        sfSound_play(zic);
        snd = 0;
    } else if (snd == 2) {
        sfSound_stop(zic);
        snd = 0;
    }
}

void toggle_fullscreen(menu_t *menu)
{
    sfVideoMode mode = sfVideoMode_getDesktopMode();
    sfVideoMode video_mode = {1920, 1080, 32};

    if (pass == 1) {
        sfRenderWindow_destroy(window);
        menu->bg = create_sprite("./pictures/bg1.jpg",
        (sfVector2f){1.35, 1.41}, (sfVector2f){0, 0});
        window = sfRenderWindow_create(mode, "Menu",
        sfFullscreen | sfClose, NULL);
        pass = 0;
    } else if (pass == 2) {
        sfRenderWindow_destroy(window);
        window = sfRenderWindow_create(video_mode, "Menu",
        sfResize | sfClose, NULL);
        pass = 0;
    }
}
