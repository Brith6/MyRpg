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

static void handle_move1(sfEvent *event, player_t *hero, sfVector2f *new_pos)
{
    if (event->key.code == sfKeyUp) {
        hero->rect.top = 512;
        new_pos->y -= 12.0;
    } else if (event->key.code == sfKeyLeft) {
        hero->rect.top = 576;
        new_pos->x -= 12.0;
    }
    if (event->key.code == sfKeyDown) {
        hero->rect.top = 640;
        new_pos->y += 12.0;
    } else if (event->key.code == sfKeyRight) {
        hero->rect.top = 704;
        new_pos->x += 12.0;
    }
    hero->rect.height = 64;
    hero->rect.width = 64;
}

void handle_collisions_and_colors(sfRenderWindow *window, player_t *hero,
    sfVector2f new_pos)
{
    sfColor white = sfColor_fromRGB(255, 255, 255);
    sfColor darkColor = sfColor_fromRGB(128, 128, 128);

    if (!check_tree(tree_sprite, new_pos, 2.65, 2.4)) {
        sfSprite_setColor(hero->walk, white);
    } else {
        sfSprite_setColor(hero->walk, darkColor);
    }
    if (!check_collision(collision_sprite, new_pos, 2.65, 2.4)) {
        hero->rect.left = move_rect(&hero->rect, 64, 512, hero->walk);
        view_limiter(hero, new_pos, window);
    }
}

void handle_move(sfRenderWindow *window, sfEvent *event, player_t *hero)
{
    sfVector2f pos = sfSprite_getPosition(hero->walk);
    sfVector2f new_pos = pos;

    sfSprite_setPosition(hero->barre, (sfVector2f){pos.x + 25, pos.y});
    handle_move1(event, hero, &new_pos);
    handle_collisions_and_colors(window, hero, new_pos);
}

static void move2(SIR *rect, int offset, int max_value, sfSprite *my_sprite)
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

    move2(&p->rect, 64, 448, p->pnj);
    if (p->rect.top == 0)
        pos.y += 5;
    else if (p->rect.top == 64)
        pos.x += 5;
    if (p->rect.top == 128)
        pos.y -= 5;
    else if (p->rect.top == 192)
        pos.x -= 5;
    sfSprite_setPosition(p->pnj, pos);
    sfCircleShape_setPosition(p->circle, (SF){pos.x - 160, pos.y - 160});
}

static void loop(pnj_t *p, int size)
{
    for (; p->rect.left + 64 <= size;) {
        p->rect.left += 64;
        return;
    }
    p->rect.left = 0;
}

static sfVector2f go_to_hero(player_t *hero, pnj_t *p, int size)
{
    sfVector2f pos = sfSprite_getPosition(hero->walk);
    sfVector2f posi = sfSprite_getPosition(p->pnj);

    loop(p, size);
    if (pos.x + 50 < posi.x) {
        p->rect.top = 192;
        posi.x -= 5;
    }
    if (pos.y + 50 < posi.y) {
        p->rect.top = 128;
        posi.y -= 5;
    }
    if (posi.x + 50 < pos.x) {
        p->rect.top = 64;
        posi.x += 5;
    }
    return posi;
}

void here_we_go(SFRW *window, player_t *hero, pnj_t *p, int size)
{
    SF posi;
    sfTime time;
    float seconds;
    sfVector2f pos = sfSprite_getPosition(hero->walk);

    time = sfClock_getElapsedTime(p->clock);
    seconds = time.microseconds / 1000000.0;
    if (seconds > 0.05) {
        posi = go_to_hero(hero, p, size);
        if (posi.y + 50 < pos.y) {
            p->rect.top = 0;
            posi.y += 5;
        }
        sfSprite_setPosition(p->pnj, posi);
        sfClock_restart(p->clock);
    }
    sfSprite_setTextureRect(p->pnj, p->rect);
    sfRenderWindow_drawSprite(window, p->pnj, NULL);
}
