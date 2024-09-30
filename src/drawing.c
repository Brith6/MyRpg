/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** drawing.c
*/

#include "../include/my.h"

void draw_persos(SFRW *window, player_t *hero)
{
    if (hero->w == sfTrue) {
        sfSprite_setTextureRect(hero->walk, hero->rect);
        sfRenderWindow_drawSprite(window, hero->walk, NULL);
        sfRenderWindow_drawSprite(window, hero->barre, NULL);
    }
    if (hero->a == sfTrue) {
        sfSprite_setTextureRect(hero->arrow, hero->rect);
        sfRenderWindow_drawSprite(window, hero->arrow, NULL);
        sfRenderWindow_drawSprite(window, hero->barre, NULL);
    }
}

void draw_pnj1(SFRW *window)
{
    sfSprite_setScale(pnjs->p_1->pnj, (sfVector2f){2.4, 2.4});
    sfSprite_setPosition(pnjs->p_1->pnj, (sfVector2f){1400, 600});
    sfRenderWindow_drawSprite(window, pnjs->p_1->pnj, NULL);
}

/*void draw_pnj2(SFRW *window, sfClock *clock)
{
    sfTime time;
    float seconds;

    time = sfClock_getElapsedTime(clock);
    seconds = time.microseconds / 1000000.0;
    if (seconds > 0.2) {
        if (pnjs->p_2->col == sfFalse)
            move_of_gobs(window, pnjs->p_2);
        else
            return;
        sfClock_restart(clock);
    }
    sfSprite_setTextureRect(pnjs->p_2->pnj, pnjs->p_2->rect);
    sfRenderWindow_drawCircleShape(window, pnjs->p_2->circle, NULL);
    sfRenderWindow_drawSprite(window, pnjs->p_2->pnj, NULL);
}

void draw_pnj3(SFRW *window, sfClock *clock)
{
    sfTime time;
    float seconds;

    time = sfClock_getElapsedTime(clock);
    seconds = time.microseconds / 1000000.0;
    if (seconds > 0.2) {
        if (pnjs->p_3->col == sfFalse)
            move_of_gobs(window, pnjs->p_3);
        else
            return;
        if (pnjs->p_3->rect.top == 0)
            pnjs->p_3->rect.top = 64;
        if (pnjs->p_3->rect.top == 128)
            pnjs->p_3->rect.top = 192;
        sfClock_restart(clock);
    }
    sfSprite_setTextureRect(pnjs->p_3->pnj, pnjs->p_3->rect);
    sfRenderWindow_drawCircleShape(window, pnjs->p_3->circle, NULL);
    sfRenderWindow_drawSprite(window, pnjs->p_3->pnj, NULL);
}

void draw_pnj4(SFRW *window, sfClock *clock)
{
    sfTime time;
    float seconds;

    time = sfClock_getElapsedTime(clock);
    seconds = time.microseconds / 1000000.0;
    if (seconds > 0.2) {
        if (pnjs->p_4->col == sfFalse)
            move_of_gobs(window, pnjs->p_4);
        else
            return;
        sfClock_restart(clock);
    }
    sfSprite_setTextureRect(pnjs->p_4->pnj, pnjs->p_4->rect);
    sfRenderWindow_drawCircleShape(window, pnjs->p_4->circle, NULL);
    sfRenderWindow_drawSprite(window, pnjs->p_4->pnj, NULL);
}
*/

void draw_pnj2(SFRW *window, sfClock *clock, player_t *hero)
{
    sfTime time;
    float seconds;

    if (hero->gob == 2)
        return;
    time = sfClock_getElapsedTime(clock);
    seconds = time.microseconds / 1000000.0;
    if (seconds > 0.2) {
        if (pnjs->p_2->col == sfFalse)
            move_of_gobs(window, pnjs->p_2);
        else
            return;
        sfClock_restart(clock);
    }
    sfSprite_setTextureRect(pnjs->p_2->pnj, pnjs->p_2->rect);
    sfRenderWindow_drawCircleShape(window, pnjs->p_2->circle, NULL);
    sfRenderWindow_drawSprite(window, pnjs->p_2->pnj, NULL);
}

void draw_pnj3(SFRW *window, sfClock *clock, player_t *hero)
{
    sfTime time;
    float seconds;

    if (hero->gobe == 2)
        return;
    time = sfClock_getElapsedTime(clock);
    seconds = time.microseconds / 1000000.0;
    if (seconds > 0.2) {
        if (pnjs->p_3->col == sfFalse)
            move_of_gobs(window, pnjs->p_3);
        else
            return;
        if (pnjs->p_3->rect.top == 0)
            pnjs->p_3->rect.top = 64;
        if (pnjs->p_3->rect.top == 128)
            pnjs->p_3->rect.top = 192;
        sfClock_restart(clock);
    }
    sfSprite_setTextureRect(pnjs->p_3->pnj, pnjs->p_3->rect);
    sfRenderWindow_drawSprite(window, pnjs->p_3->pnj, NULL);
}

void draw_pnj4(SFRW *window, sfClock *clock, player_t *hero)
{
    sfTime time;
    float seconds;

    if (hero->gobel == 2)
        return;
    time = sfClock_getElapsedTime(clock);
    seconds = time.microseconds / 1000000.0;
    if (seconds > 0.2) {
        if (pnjs->p_4->col == sfFalse)
            move_of_gobs(window, pnjs->p_4);
        else
            return;
        sfClock_restart(clock);
    }
    sfSprite_setTextureRect(pnjs->p_4->pnj, pnjs->p_4->rect);
    sfRenderWindow_drawCircleShape(window, pnjs->p_4->circle, NULL);
    sfRenderWindow_drawSprite(window, pnjs->p_4->pnj, NULL);
}
