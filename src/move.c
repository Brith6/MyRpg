/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** move.c
*/

#include "../include/my.h"

int move_rect(sfIntRect *rect, int offset, int max_value, sfSprite *my_sprite)
{
    if (rect->left + offset <= max_value) {
        rect->left = rect->left + offset;
    } else
        rect->left = 0;
    return rect->left;
}

void handle_move(SFRW *window, sfEvent *event, player_t *hero)
{
    sfVector2f pos = sfSprite_getPosition(hero->walk);

    if (event->key.code == sfKeyUp) {
        hero->rect.top = 512;
        pos.y -= 5;
    } else if (event->key.code == sfKeyLeft) {
        hero->rect.top = 576;
        pos.x -= 5;
    }
    if (event->key.code == sfKeyDown) {
        hero->rect.top = 640;
        pos.y += 5;
    } else if (event->key.code == sfKeyRight) {
        hero->rect.top = 704;
        pos.x += 5;
    }
    hero->rect.left = move_rect(&hero->rect, 64, 512, hero->walk);
    sfSprite_setPosition(hero->walk, pos);
}

void move_rect2(sfIntRect *rect, int offset, int max_value, sfSprite *my_sprite)
{
    if (rect->left + offset <= max_value) {
        rect->left = rect->left + offset;
    } else {
        rect->left = 0;
        sleep(0.5);
        rect->top += 64;
    }
    if (rect->top == 256) {
        rect->top = 0;
    }
}

void move_of_gobs(SFRW *window, pnj_t *p)
{
    sfVector2f pos = sfSprite_getPosition(p->pnj);

    move_rect2(&p->rect, 64, 448, p->pnj);
    if (p->rect.top == 0)
        pos.y += 5;
    else if (p->rect.top == 64)
        pos.x += 5;
    if (p->rect.top == 128)
        pos.y -= 5;
    else if (p->rect.top == 192)
        pos.x -= 5;
    sfSprite_setPosition(p->pnj, pos);
    sfCircleShape_setPosition(p->circle, (sfVector2f){pos.x - 160, pos.y - 160});
}

void loop(pnj_t *p)
{
    for (; p->rect.left + 64 <= 448;) {
        p->rect.left += 64;
        return;
    }
    p->rect.left = 0;
}

void go_to_hero(player_t *hero, pnj_t *p)
{
    sfVector2f pos = sfSprite_getPosition(hero->walk);
    sfVector2f posi = sfSprite_getPosition(p->pnj);

    loop(p);
    if (pos.x < posi.x) {
        p->rect.top = 192;
        posi.x -= 5;
    }
    if (pos.y < posi.y) {
        p->rect.top = 128;
        posi.y -= 5;
    }
    if (posi.x < pos.x) {
        p->rect.top = 64;
        posi.x += 5;
    }
    if (posi.y < pos.y) {
        p->rect.top = 0;
        posi.y += 5;
    }
    sfSprite_setPosition(p->pnj, posi);
}

void here_we_go(SFRW *window, player_t *hero, pnj_t *p)
{
    sfTime time;
    float seconds;

    time = sfClock_getElapsedTime(p->clock);
    seconds = time.microseconds / 1000000.0;
    if (seconds > 0.05) {
        go_to_hero(hero, p);
        sfClock_restart(p->clock);
    }
    sfSprite_setTextureRect(p->pnj, p->rect);
    sfRenderWindow_drawSprite(window, p->pnj, NULL);
}