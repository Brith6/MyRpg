/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** rpg.c
*/

#include "../include/my.h"

static void handle_attack(SFRW *window, sfEvent *event, player_t *hero)
{
    sfVector2f pos = sfSprite_getPosition(hero->walk);

    if (attack == 1) {
        hero->w = sfFalse;
        if (512 <= hero->rect.top && hero->rect.top <= 704)
            hero->rect.top = 3488 + (((hero->rect.top - 512) / 64) * 128);
        sfSprite_setPosition(hero->arrow, (sfVector2f){pos.x - 60, pos.y});
        hero->rect.height = 128;
        hero->rect.width = 128;
        hero->rect.left = move_rect(&hero->rect, 128, 640, hero->arrow);
        if (hero->rect.left == 0)
            attack = 0;
        hero->a = sfTrue;
        sfSprite_setTextureRect(hero->walk, hero->rect);
    }
}

static void handle_acts(SFRW *window, sfEvent *event, player_t *hero)
{
    if (event->type == sfEvtClosed)
        sfRenderWindow_close(window);
    if (event->type == sfEvtKeyPressed) {
        hero->w = sfTrue;
        if (event->key.code == sfKeyUp || event->key.code == sfKeyLeft ||
            event->key.code == sfKeyDown || event->key.code == sfKeyRight) {
            hero->a = sfFalse;
            convers = sfTrue;
            handle_move(window, event, hero);
        }
        if (event->key.code == sfKeyA || attack == 1) {
            hero->rect.left = (attack == 1) ? hero->rect.left : 0;
            attack = 1;
            handle_attack(window, event, hero);
        }
        if (event->key.code == sfKeyE)
            message(window, hero);
        if (event->key.code == sfKeyEscape)
            open_menu(&window, event, hero);
    }
}

void display_principal_map(sfRenderWindow *window)
{
    sfTexture *texture;
    sfSprite *sprite;

    texture = sfTexture_createFromFile("pictures/samplemap.png", NULL);
    if (!texture)
        return;
    sprite = sfSprite_create();
    sfSprite_setTexture(sprite, texture, sfTrue);
    sfSprite_setScale(sprite, (sfVector2f){2.65, 2.65});
    sfRenderWindow_drawSprite(window, sprite, NULL);
    sfSprite_destroy(sprite);
    sfTexture_destroy(texture);
}

void set_view(player_t *hero, sfRenderWindow *window)
{
    sfVector2f center;

    hero->view = sfView_create();
    center = (sfVector2f){960, 540};
    sfView_setCenter(hero->view, center);
    sfView_setSize(hero->view, (sfVector2f){1920, 1080});
    sfRenderWindow_setView(window, hero->view);
}

void check_abord(SFRW *window, player_t *hero, pnj_t *p)
{
    sfSprite *spr;
    sfTexture *text;
    sfVector2f pos = sfSprite_getPosition(hero->walk);
    sfVector2f sit = sfSprite_getPosition(p->pnj);
    float distance = sqrt(pow((pos.x - sit.x), 2) + pow((pos.y - sit.y), 2));

    if (distance <= 100 && convers == sfTrue) {
        spr = sfSprite_create();
        text = SFTCFF("./pictures/E_nuage.png", NULL);
        sfSprite_setPosition(spr, (sfVector2f){sit.x + 15, sit.y - 60});
        sfSprite_setScale(spr, (sfVector2f){0.4, 0.4});
        sfSprite_setTexture(spr, text, sfTrue);
        sfRenderWindow_drawSprite(window, spr, NULL);
    }
}

/*void check_collisions(SFRW *window, player_t *hero, pnj_t *p)
{
    sfVector2f pos = sfSprite_getPosition(hero->walk);
   /8 sfVector2f sit = sfSprite_getPosition(p->pnj);
    float distance = sqrt(pow((pos.x - sit.x), 2) + pow((pos.y - sit.y), 2));

    if (distance <= 200)
        p->col = sfTrue;
    if (p->col == sfTrue)
        here_we_go(window, hero, p, 448);
}*/

static void display_game_over(SFRW *window, player_t *hero)
{
    sfTexture *game_over_texture = sfTexture_createFromFile
    ("./pictures/you_died.png", NULL);
    sfSprite *game_over_sprite = sfSprite_create();
    sfVector2f center_pos = {730, 900};
    sfEvent event;

    sfSprite_setTexture(game_over_sprite, game_over_texture, sfTrue);
    sfSprite_setPosition(game_over_sprite, center_pos);
    sfRenderWindow_clear(window, sfWhite);
    sfRenderWindow_drawSprite(window, game_over_sprite, NULL);
    sfRenderWindow_display(window);
    sfSleep(sfSeconds(6));
    sfSprite_destroy(game_over_sprite);
    sfTexture_destroy(game_over_texture);
    hero->zero_text = sfTexture_createFromFile("./pictures/0_coup.png",
    NULL);
    sfSprite_setTexture(hero->barre, hero->zero_text, sfTrue);
    sfRenderWindow_drawSprite(window, hero->barre, NULL);
    hero->my_bool = 100;
    return;
}

static void take_damage1(SFRW *window, player_t *hero)
{
    if (hero->my_bool == 20) {
        hero->four_text = sfTexture_createFromFile("./pictures/4_coup.png",
        NULL);
        sfSprite_setTexture(hero->barre, hero->four_text, sfTrue);
        sfRenderWindow_drawSprite(window, hero->barre, NULL);
    }
    if (hero->my_bool == 10) {
        hero->five_text = sfTexture_createFromFile("./pictures/5_coup.png",
        NULL);
        sfSprite_setTexture(hero->barre, hero->five_text, sfTrue);
        sfRenderWindow_drawSprite(window, hero->barre, NULL);
    }
    if (hero->my_bool == -10) {
        hero->six_text = sfTexture_createFromFile("./pictures/6_coup.png",
        NULL);
        sfSprite_setTexture(hero->barre, hero->six_text, sfTrue);
        sfRenderWindow_drawSprite(window, hero->barre, NULL);
        display_game_over(window, hero);
    }
}

static void take_damage(SFRW *window, player_t *hero)
{
    hero->my_bool--;
    if (hero->my_bool == 80) {
        hero->one_text = sfTexture_createFromFile("./pictures/1_coup.png",
        NULL);
        sfSprite_setTexture(hero->barre, hero->one_text, sfTrue);
        sfRenderWindow_drawSprite(window, hero->barre, NULL);
    }
    if (hero->my_bool == 60) {
        hero->two_text = sfTexture_createFromFile("./pictures/2_coup.png",
        NULL);
        sfSprite_setTexture(hero->barre, hero->two_text, sfTrue);
        sfRenderWindow_drawSprite(window, hero->barre, NULL);
    }
    if (hero->my_bool == 45) {
        hero->three_text = sfTexture_createFromFile("./pictures/3_coup.png",
        NULL);
        sfSprite_setTexture(hero->barre, hero->three_text, sfTrue);
        sfRenderWindow_drawSprite(window, hero->barre, NULL);
    }
    take_damage1(window, hero);
}

void check_collisions(SFRW *window, player_t *hero, pnj_t *p)
{
    sfVector2f pos = sfSprite_getPosition(hero->walk);
    sfVector2f sit = sfSprite_getPosition(p->pnj);
    float distance = sqrt(pow((pos.x - sit.x), 2) + pow((pos.y - sit.y), 2));

    if (distance <= 200)
        p->col = sfTrue;
    if (p->col == sfTrue) {
        if (distance < 80 && p->is_alive) {
            take_damage(window, hero);
        }
        if (distance < 70 && hero->a && p->is_alive) {
            hero->gob++;
        }
        if (hero->gob == 15) {
            p->is_alive = 0;
            hero->gob = 0;
        }
        if (p->is_alive)
            here_we_go(window, hero, p, 448);
    }
}

int principal(SFRW *window, sfEvent *event)
{
    player_t *hero = init_hero();

    set_view(hero, window);
    while (sfRenderWindow_isOpen(window)) {
        while (sfRenderWindow_pollEvent(window, event))
            handle_acts(window, event, hero);
        handle_attack(window, event, hero);
        in_principal_map(&window, hero, event);
        sfRenderWindow_display(window);
    }
    destroy1(hero);
    freezer(hero);
    sfView_destroy(hero->view);
    return 0;
}
