/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** main.c
*/

#include "../include/my.h"

int attack;
int esc;
all_pnj_t *pnjs;
sfBool convers;
sfSprite *collision_sprite;
sfImage *collision_map;
sfSprite *tree_sprite;
sfImage *tree_map;

static sfSprite *create_collision_sprite(const char *filename)
{
    sfTexture *texture = sfTexture_createFromFile(filename, NULL);
    sfSprite *sprite = sfSprite_create();

    if (!texture) {
        return NULL;
    }
    if (!sprite) {
        sfTexture_destroy(texture);
        return NULL;
    }
    sfSprite_setTexture(sprite, texture, sfTrue);
    return sprite;
}

void main_play(void)
{
    char *str = "#Mon_rpg_sera_meilleur_que_le_votre";
    sfVideoMode mode = {1920, 1080, 64};
    /* SFRW *window; */
    /* sfEvent event; */

    init_pnjs();
    convers = sfTrue;
    collision_sprite = create_collision_sprite("pictures/collisionmap.png");
    collision_map = sfTexture_copyToImage
    (sfSprite_getTexture(collision_sprite));
    tree_sprite = create_collision_sprite("pictures/treemap.png");
    tree_map = sfTexture_copyToImage(sfSprite_getTexture(tree_sprite));
    //window = sfRenderWindow_create(mode, str, sfResize | sfClose, NULL);
    sfRenderWindow_setFramerateLimit(window, 100);
    principal(window, &event);
    sfRenderWindow_destroy(window);
}
