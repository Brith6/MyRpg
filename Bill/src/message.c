/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** message.c
*/

#include "../include/my.h"

void display_text_char_by_char(SFRW *window, sfEvent *event)
{
    sfFont *font = sfFont_createFromFile("./font/shogie/Shogie.otf");
    sfText *text = sfText_create();
    int i = pnjs->p_1->i;
    int len = strlen(pnjs->p_1->str[i]);
    char *temp = malloc(sizeof(char) * (len + 1));

    sfText_setFont(text, font);
    sfText_setCharacterSize(text, 24);
    memset(temp, 0, len + 1);
    sfText_setPosition(text, (sfVector2f){500, 850});
    for (int j = 0; j < len; j++) {
        temp[j] = pnjs->p_1->str[i][j];
        sfText_setString(text, temp);
        sfRenderWindow_drawText(window, text, NULL);
        sfRenderWindow_display(window);
        sfSleep((sfTime){0.05 * 1000000});
    }
    free(temp);
    sfText_destroy(text);
    sfFont_destroy(font);
}

void converse(sfRenderWindow **window, sfEvent *event)
{
    sfView *static_view = sfView_create();
    sfFloatRect view_rect = {0, 0, 1920, 1080};
    sfSprite *bar = sfSprite_create();
    sfTexture *text = SFTCFF("./pictures/barre_convers.png", NULL);

    sfView_reset(static_view, view_rect);
    sfRenderWindow_setView(*window, static_view);
    sfSprite_setTexture(bar, text, sfTrue);
    sfSprite_setScale(bar, (sfVector2f){2.5, 2.5});
    sfSprite_setPosition(bar, (sfVector2f){175, 290});
    sfSprite_setTextureRect(pnjs->p_1->pnj, (sfIntRect){0, 128, 64, 64});
    sfSprite_setScale(pnjs->p_1->pnj, (sfVector2f){5, 5});
    sfSprite_setPosition(pnjs->p_1->pnj, (sfVector2f){100, 650});
    sfRenderWindow_drawSprite(*window, bar, NULL);
    sfRenderWindow_drawSprite(*window, pnjs->p_1->pnj, NULL);
    display_text_char_by_char(*window, event);
    sfSleep((sfTime){2 * 1000000});
}

void message(sfRenderWindow *window, player_t *hero)
{
    sfFloatRect k;
    sfVector2f pos = sfSprite_getPosition(hero->walk);
    sfVector2f sit = sfSprite_getPosition(pnjs->p_1->pnj);
    float distance = sqrt(pow((pos.x - sit.x), 2) + pow((pos.y - sit.y), 2));

    if (pnjs->p_1->m % 2 == 1) {
        convers = sfTrue;
        sfRenderWindow_clear(window, sfBlack);
        pnjs->p_1->m++;
        return;
    }
    if (distance <= 100)
        convers = sfFalse;
    pnjs->p_1->m++;
}
