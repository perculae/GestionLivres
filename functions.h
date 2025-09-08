#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#define MAX 100
#define TAILLE 50

typedef struct livre {
    char titre[TAILLE];
    char auteur[TAILLE];
    int prix;
    int quantite;
};

typedef struct Livre livre;



void ajouterLivre();
void afficherLivres();
int totalLivres();
void mettreAJourQuantite();
void supprimerLivre();

#endif