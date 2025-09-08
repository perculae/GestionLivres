#include <stdio.h>
#include <string.h>
#define MAX 100
#define TAILLE 50
int nb_livres = 0;

void ajouter_livre(char titres[MAX][TAILLE], char auteurs[MAX][TAILLE], float prix[MAX], int quantite[MAX]) {
    if (nb_livres < MAX) {
        printf("Entrez le titre du livre: ");
        fgets(titres[nb_livres], TAILLE, stdin);
        titres[nb_livres][strcspn(titres[nb_livres], "\n")] = '\0'; // Remove newline

        printf("Entrez l'auteur du livre: ");
        fgets(auteurs[nb_livres], TAILLE, stdin);
        auteurs[nb_livres][strcspn(auteurs[nb_livres], "\n")] = '\0'; // Remove newline

        printf("Entrez le prix du livre: ");
        scanf("%f", &prix[nb_livres]);
        getchar(); // consume newline

        printf("Entrez la quantite : ");
        scanf("%d", &quantite[nb_livres]);
        getchar(); // consume newline

        nb_livres++;
        printf("Livre ajouté avec succès!\n");
    } else {
        printf("La bibliothèque est pleine!\n");
    }
}

void afficher_livres(char titres[MAX][TAILLE], char auteurs[MAX][TAILLE], float prix[MAX], int quantite[MAX]) {
    if (nb_livres == 0) {
        printf("Aucun livre dans la bibliothèque.\n");
        return;
    }

    printf("Liste des livres dans la bibliothèque:\n");
    for (int i = 0; i < nb_livres; i++) {
        printf("Livre %d:\n", i + 1);
        printf("Titre: %s\n", titres[i]);
        printf("Auteur: %s\n", auteurs[i]);
        printf("Prix: %.2f\n", prix[i]);
        printf("Quantite: %d\n", quantite[i]);
    }
}

void MettreJourQuantite(char titres[MAX][TAILLE], int quantite[MAX]) {
    char titre[TAILLE];
    int nouvelleQuantite;

    printf("Entrez le titre du livre à mettre à jour: ");
    fgets(titre, TAILLE, stdin);
    titre[strcspn(titre, "\n")] = '\0'; // Remove newline

    printf("Entrez la nouvelle quantité: ");
    scanf("%d", &nouvelleQuantite);
    getchar(); // consume newline

    for (int i = 0; i < nb_livres; i++) {
        if (strcmp(titres[i], titre) == 0) {
            quantite[i] = nouvelleQuantite;
            printf("Quantité mise à jour.\n");
            return;
        }
    }
    printf("Livre non trouvé.\n");
}

void calculertotaledeslivres(int nb_livres) {
    printf("Le total des livres est: %d\n", nb_livres);
}

void suprimerLivre(char titres[MAX][TAILLE], char auteurs[MAX][TAILLE], float prix[MAX], int quantite[MAX]) {
    char titre[TAILLE];
    printf("Entrez le titre du livre à supprimer: ");
    fgets(titre, TAILLE, stdin);
    titre[strcspn(titre, "\n")] = '\0'; // Remove newline

    for (int i = 0; i < nb_livres; i++) {
        if (strcmp(titres[i], titre) == 0) {
            for (int j = i; j < nb_livres - 1; j++) {
                strcpy(titres[j], titres[j + 1]);
                strcpy(auteurs[j], auteurs[j + 1]);
                prix[j] = prix[j + 1];
                quantite[j] = quantite[j + 1];
            }
            nb_livres--;
            printf("Livre supprimé.\n");
            return;
        }
    }
    printf("Livre non trouvé.\n");
}

int main() {
    int choix;
    char titres[MAX][TAILLE];
    char auteurs[MAX][TAILLE];
    float prix[MAX];
    int quantite[MAX];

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

    