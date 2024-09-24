/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** main.c
*/

#include "../include/my.h"

all_pnj_t *pnjs;
sfBool convers;
sfSprite *collision_sprite;
sfImage *collision_map;
sfSprite *tree_sprite;
sfImage *tree_map;

static sfSprite* create_collision_sprite(const char *filename)
{
    sfTexture* texture = sfTexture_createFromFile(filename, NULL);
    sfSprite* sprite = sfSprite_create();

    if (!texture) {
        printf("Erreur de chargement de la texture de collision\n");
        return NULL;
    }
    if (!sprite) {
        sfTexture_destroy(texture);
        printf("Erreur de création du sprite de collision\n");
        return NULL;
    }
    sfSprite_setTexture(sprite, texture, sfTrue);
    return sprite;
}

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

int principal(SFRW *window, sfEvent *event)
{
    player_t *hero = init_hero();

    set_view(hero, window);
    while (sfRenderWindow_isOpen(window)) {
        while (sfRenderWindow_pollEvent(window, event))
            handle_acts(window, event, hero);
        in_principal_map(window, hero);
    }
    destroy1(hero);
    freezer(hero);
    sfView_destroy(hero->view);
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
    collision_sprite = create_collision_sprite("pictures/collisionmap.png");
    collision_map = sfTexture_copyToImage
    (sfSprite_getTexture(collision_sprite));
    tree_sprite = create_collision_sprite("pictures/treemap.png");
    tree_map = sfTexture_copyToImage(sfSprite_getTexture(tree_sprite));
    window = sfRenderWindow_create(mode, str, sfResize | sfClose, NULL);
    sfRenderWindow_setFramerateLimit(window, 100);
    principal(window, &event);
    sfRenderWindow_destroy(window);
    return 0;
}
