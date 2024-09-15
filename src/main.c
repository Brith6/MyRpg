/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** main.c
*/

#include "../include/my.h"

all_pnj_t *pnjs;
sfBool convers;

void handle_attack(SFRW *window, sfEvent *event, player_t *hero)
{
    sfVector2f pos = sfSprite_getPosition(hero->walk);

    hero->s = sfFalse;
    hero->w = sfFalse;
    if (512 <= hero->rect.top && hero->rect.top <= 704)
        hero->rect.top += 512;
    sfSprite_setPosition(hero->arrow, pos);
    hero->rect.left = move_rect(&hero->rect, 64, 768, hero->arrow);
    hero->a = sfTrue;
}

void handle_acts(SFRW *window, sfEvent *event, player_t *hero)
{
    if (event->type == sfEvtClosed)
        sfRenderWindow_close(window);
    if (event->type == sfEvtKeyPressed) {
        hero->w = sfTrue;
        if (event->key.code == sfKeyUp || event->key.code == sfKeyLeft ||
            event->key.code == sfKeyDown || event->key.code == sfKeyRight) {
            hero->a = sfFalse;
            hero->s = sfFalse;
            convers = sfTrue;
            handle_move(window, event, hero);
        }
        if (event->key.code == sfKeyA)
            handle_attack(window, event, hero);
        if (event->key.code == sfKeyE)
            message(window, hero);
    }
}

void check_collision(SFRW *window, player_t *hero, pnj_t *p)
{
    sfVector2f pos = sfSprite_getPosition(hero->walk);
    sfVector2f sit = sfSprite_getPosition(p->pnj);
    float distance = sqrt(pow((pos.x - sit.x), 2) + pow((pos.y - sit.y), 2));

    if (distance <= 200)
        p->col = sfTrue;
    if (p->col == sfTrue)
       here_we_go(window, hero, p);
}

int principal(SFRW *window, sfEvent *event)
{
    player_t *hero = init_hero();

    while (sfRenderWindow_isOpen(window)) {
        while (sfRenderWindow_pollEvent(window, event))
            handle_acts(window, event, hero);
        sfRenderWindow_clear(window, sfBlack);
        if (convers == sfTrue) {
            draw_pnj1(window);
            draw_persos(window, hero);
        } else
            converse(window);
        check_collision(window, hero, pnjs->p_2);
        check_collision(window, hero, pnjs->p_3);
        check_collision(window, hero, pnjs->p_4);
        draw_pnj2(window, pnjs->p_2->clock);
        draw_pnj3(window, pnjs->p_3->clock);
        draw_pnj4(window, pnjs->p_4->clock);
        sfRenderWindow_display(window);
    }
    destroy1(hero);
    freezer(hero);
    return 0;
}

int main(void)
{
    char *str = "#Mon_rpg_sera_meilleur_que_le_votre";
    sfVideoMode mode = {1920, 1080, 64};
    SFRW *window;
    sfEvent event;

    init_pnjs();
    convers = sfTrue;
    window = sfRenderWindow_create(mode, str, sfResize | sfClose, NULL);
    principal(window, &event);
    sfRenderWindow_destroy(window);
    return 0;
}
