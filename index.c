#include<stdio.h>
#define MAX 100
#define TAILLE 50

void ajouter_livre(int nb_livres, char titres[MAX][TAILLE], char auteurs[MAX][TAILLE], float prix[MAX], int quantite[MAX]) {
    if (nb_livres < MAX) {
        printf("Entrez le titre du livre: ");
        fgets(titres[nb_livres], TAILLE, stdin);
        printf("Entrez l'auteur du livre: ");
        fgets(auteurs[nb_livres], TAILLE, stdin);
        printf("Entrez le prix du livre: ");
        scanf("%.2f", prix[nb_livres]);

        printf("Entrez le : quantite : ");
        scanf("%d", quantite[nb_livres]);
    } else {
        printf("La bibliothèque est pleine!\n");
    }
}



void afficher_livres(int nb_livres, char titres[MAX][TAILLE], char auteurs[MAX][TAILLE], float prix[MAX], int quantite[MAX]){
    if (nb_livres == 0) {
        printf("Aucun livre dans la bibliothèque.\n");
        return;
    }

    printf("Liste des livres dans la bibliothèque:\n");
    for (int i = 0; i < nb_livres; i++) {
        printf("Livre %d:\n", i + 1);
        printf("Titre: %s", titres[i]);
        printf("Auteur: %s", auteurs[i]);
        printf("Prix: %.2f\n", prix[i]);
        printf("Quantite: %d\n", quantite[i]);
    }

}



void MettreJourQuantité (int nb_livres, char titres[MAX][TAILLE],int quantite[MAX]  ,int nouvelleQuantite[MAX]) {
    char titre[TAILLE];
    
    printf("Entrez le titre du livre à mettre à jour: ");
    fgets(titre, TAILLE, stdin);

    printf("Entrez la nouvelle quantité: ");
    scanf("%d", &nouvelleQuantite);

    for (int i = 0; i < nb_livres; i++) {
        if (strcmp(titres[i], titre) == 0) {
            quantite [i]= nouvelleQuantite;
            printf("Quantité mise à jour.\n");
            return;
        }
    }
    printf("Livre non trouvé.\n");
}


int calculertotaledeslivres(int nb_livres, float prix[MAX], int quantite[MAX]) {
    float total = 0.0;
    for (int i = 0; i < nb_livres; i++) {
        total += prix[i] * quantite[i];
    }
    return total;
}


void suprimerLivre(int nb_livres, char titres[MAX][TAILLE], char auteurs[MAX][TAILLE], float prix[MAX], int quantite[MAX]) {
    char titre[TAILLE];
    printf("Entrez le titre du livre à supprimer: ");
    fgets(titre, TAILLE, stdin);

    for(i=0; i<nb_livres; i++) {
        if(strcmp(titres[i], titre) == 0) {
            for(int j=i; j<nb_livres-1; j++) {
                strcpy(titres[j], titres[j+1]);
                strcpy(auteurs[j], auteurs[j+1]);
                prix[j] = prix[j+1];
                quantite[j] = quantite[j+1];
            }
            nb_livres--;
            printf("Livre supprimé.\n");
            return;
        }
    }


    do 
    printf("afficher_livres 1\n");
    printf("ajouter_livre 2\n");
    printf("Mettre Jour Quantité 3\n");
    printf("calculer total des livres 4\n");
    printf("suprimer Livre 5\n");
    scanf("%d", &choix);
    switch (choix)

    case 1:
        afficher_livres(nb_livres, titres, auteurs, prix, quantite);
        break;
    case 2:
        ajouter_livre(nb_livres, titres, auteurs, prix, quantite);
        break;
    case 3:
        MettreJourQuantité(nb_livres, titres, quantite, nouvelleQuantite);
        break;
    case 4:
        calculer total (nb_livres, prix, quantite);
        break;
    case 5:
        suprimerLivre(nb_livres, titres, auteurs, prix, quantite);
        break;
    case 6:
        printf("Quitter le programme.\n");
        break;
    default:
        printf("Choix invalide. Veuillez réessayer.\n");


    
    




}

    