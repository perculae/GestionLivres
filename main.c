include <stdio.h>
#include ".h"


int main() {
    int choix;
    char titres [TAILLE];
    char auteurs[TAILLE];
    float prix;
    int quantite;

    do {
        printf("Menu:\n");
        printf("1. Afficher les livres\n");
        printf("2. Ajouter un livre\n");
        printf("3. Mettre à jour la quantité d'un livre\n");
        printf("4. Calculer le total des livres\n");
        printf("5. Supprimer un livre\n");
        printf("6. Quitter\n");
        printf("Entrez votre choix: ");
        scanf("%d", &choix);
        getchar(); // consume newline

        switch (choix) {
            case 1:
                afficher_livres(titres, auteurs, prix, quantite);
                break;
            case 2:
                ajouter_livre(titres, auteurs, prix, quantite);
                break;
            case 3:
                MettreJourQuantite(titres, quantite);
                break;
            case 4:
                calculertotaledeslivres(nb_livres);
                break;
            case 5:
                suprimerLivre(titres, auteurs, prix, quantite);
                break;
            case 6:
                printf("Quitter le programme.\n");
                break;
            default:
                printf("Choix invalide. Veuillez réessayer.\n");
        }
    } while (choix != 6);

    return 0;
}
