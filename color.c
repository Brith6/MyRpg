/*
** EPITECH PROJECT, 2024
** B-MUL-200-COT-2-2-myrpg-ramdon.ogouyomi
** File description:
** color.c
*/

#include <SFML/Graphics.h>
#include <stdio.h>
#include <stdlib.h>
#include "./include/my.h"

// Fonction pour obtenir la couleur du pixel sous le clic
sfColor get_pixel_color(sfImage *image, sfVector2i click_position) {
    // Assurez-vous que la position du clic est dans les limites de l'image
    if (click_position.x >= 0 && click_position.x < sfImage_getSize(image).x &&
        click_position.y >= 0 && click_position.y < sfImage_getSize(image).y) {
        return sfImage_getPixel(image, click_position.x, click_position.y);
    } else {
        // Retourne une couleur transparente si la position est hors limites
        return sfColor_fromRGBA(0, 0, 0, 0);
    }
}

// Fonction pour afficher la couleur d'un pixel à partir du clic de la souris
void handle_mouse_click(sfRenderWindow *window, sfImage *image) {
    sfVector2i mouse_position = sfMouse_getPositionRenderWindow(window);
    sfColor color = get_pixel_color(image, mouse_position);

    printf("Mouse Position: x=%d, y=%d\n", mouse_position.x, mouse_position.y);
    printf("Pixel Color: R=%d, G=%d, B=%d, A=%d\n",
           color.r, color.g, color.b, color.a);
}

// Exemple d'utilisation dans la boucle principale
int main() {
    sfRenderWindow *window;
    sfVideoMode mode = {1960, 1080, 32};
    sfImage *image;
    sfTexture *texture;
    sfSprite *sprite;
    sfEvent event;

    window = sfRenderWindow_create(mode, "Pixel Color Picker", sfResize | sfClose, NULL);
    if (!window)
        return EXIT_FAILURE;

    // Chargez l'image et créez une texture à partir de celle-ci
    image = sfImage_createFromFile("pictures/red.png");
    if (!image) {
        sfRenderWindow_close(window);
        return EXIT_FAILURE;
    }
    texture = sfTexture_createFromImage(image, NULL);
    sprite = sfSprite_create();
    sfSprite_setTexture(sprite, texture, sfTrue);
    sfSprite_setScale(sprite, (sfVector2f){1.001, 1.025});
    while (sfRenderWindow_isOpen(window)) {
        while (sfRenderWindow_pollEvent(window, &event)) {
            if (event.type == sfEvtClosed)
                sfRenderWindow_close(window);
            if (event.type == sfEvtMouseButtonPressed && event.mouseButton.button == sfMouseLeft) {
                handle_mouse_click(window, image);
            }
        }

        sfRenderWindow_clear(window, sfBlack);
        sfRenderWindow_drawSprite(window, sprite, NULL);
        sfRenderWindow_display(window);
    }

    sfImage_destroy(image);
    sfTexture_destroy(texture);
    sfSprite_destroy(sprite);
    sfRenderWindow_destroy(window);

    return EXIT_SUCCESS;
}

int principal(SFRW *window, sfEvent *event)
{
    player_t *hero = init_hero();

    set_view(hero, window);
    while (sfRenderWindow_isOpen(window)) {
        while (sfRenderWindow_pollEvent(window, event))
            handle_acts(window, event, hero);

        // === Rendu du jeu principal avec la vue normale ===
        sfRenderWindow_setView(window, hero->view);  // Utiliser la vue principale
        in_principal_map(window, hero);  // Dessiner la carte principale
        sfRenderWindow_drawSprite(window, hero->walk, NULL);  // Dessiner le joueur

        // === Rendu de la minimap ===
        set_minimap_view(hero, window);  // Centrer la vue minimap sur le joueur
        sfRenderWindow_setView(window, hero->mini);  // Changer vers la vue minimap

        // Dessiner la minimap (une version réduite de la map complète)
        sfSprite_setScale(mini_map, (sfVector2f){0.12, 0.12});  // Réduire l'échelle de la carte
        sfSprite_setPosition(mini_map, (sfVector2f){50.0, 50.0});  // Positionner dans le coin de l'écran
        sfRenderWindow_drawSprite(window, mini_map, NULL);

        // Dessiner un cercle pour représenter le joueur sur la minimap
        sfCircleShape* player_dot = sfCircleShape_create();
        sfCircleShape_setRadius(player_dot, 5.0f);  // Taille du point
        sfCircleShape_setFillColor(player_dot, sfRed);  // Couleur rouge
        sfCircleShape_setPosition(player_dot, (sfVector2f){50 + (hero->pos.x * 0.12), 50 + (hero->pos.y * 0.12)});  // Position du joueur
        sfRenderWindow_drawCircleShape(window, player_dot, NULL);
        sfCircleShape_destroy(player_dot);

        // Retour à la vue normale pour le reste du jeu
        sfRenderWindow_setView(window, hero->view);

        sfRenderWindow_display(window);
    }
    destroy1(hero);
    freezer(hero);
    sfView_destroy(hero->view);
    sfView_destroy(hero->mini);
    return 0;
}
