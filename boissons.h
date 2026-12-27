// Module 2 : Boissons
// Responsable : Nouredine BEN HADJ SALEM

#ifndef BOISSONS_H
#define BOISSONS_H

#define NB_BOISSONS 5    // il y a 5 boissons

// Une boisson : un nom, un prix et un stock
typedef struct
{
    char nom[20];
    int prix;     // en centimes : 70 = 0,70 EUR
    int stock;    // nombre de boissons restantes
} Boisson;

// Fonctions du module
void boissons_init_catalogue(Boisson catalogue[]);
void boissons_afficher_menu(Boisson catalogue[], int taille);
int boisson_disponible(Boisson catalogue[], int taille, int choix);
void boissons_retirer_stock(Boisson catalogue[], int taille, int choix);
void boissons_approvisionner(Boisson catalogue[], int taille, int choix, int quantite);
void boissons_afficher_stocks(Boisson catalogue[], int taille);

#endif
