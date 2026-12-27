// Module 2 : Boissons
// Responsable : Nouredine BEN HADJ SALEM

#include <stdio.h>
#include "boissons.h"

// Remplit le catalogue : nom, prix en centimes, stock a 0
void boissons_init_catalogue(Boisson catalogue[])
{
    Boisson cappuccino = {"Cappuccino", 80, 0};
    Boisson expresso = {"Expresso", 70, 0};
    Boisson chocolat = {"Chocolat", 120, 0};
    Boisson the = {"The citron", 110, 0};
    Boisson potage = {"Potage", 180, 0};

    catalogue[0] = the;
    catalogue[1] = potage;
    catalogue[2] = cappuccino;
    catalogue[3] = expresso;
    catalogue[4] = chocolat;
}

// Affiche le menu avec les prix
void boissons_afficher_menu(Boisson catalogue[], int taille)
{
    int i;

    printf("\n===== MENU =====\n");
    for (i = 0; i < taille; i++)
    {
        printf("%d - %s : ", i + 1, catalogue[i].nom);
        printf("%d,%d EUR", catalogue[i].prix / 100, catalogue[i].prix % 100);
        if (catalogue[i].stock == 0)
        {
            printf(" (epuise)");
        }
        printf("\n");
    }
}

// Renvoie 1 si on peut servir la boisson, 0 sinon
int boisson_disponible(Boisson catalogue[], int taille, int choix)
{
    if (choix < 1 || choix > taille)
    {
        return 0;    // ce numero n'est pas dans le menu
    }
    else if (catalogue[choix - 1].stock == 0)
    {
        return 0;    // il n'y en a plus
    }
    else
    {
        return 1;
    }
}

// Enleve 1 au stock apres une vente
void boissons_retirer_stock(Boisson catalogue[], int taille, int choix)
{
    if (boisson_disponible(catalogue, taille, choix) == 1)
    {
        catalogue[choix - 1].stock = catalogue[choix - 1].stock - 1;
    }
}

// Ajoute une quantite au stock
void boissons_approvisionner(Boisson catalogue[], int taille, int choix, int quantite)
{
    if (choix >= 1 && choix <= taille && quantite > 0)
    {
        catalogue[choix - 1].stock = catalogue[choix - 1].stock + quantite;
    }
}

// Affiche le stock de chaque boisson
void boissons_afficher_stocks(Boisson catalogue[], int taille)
{
    int i;

    printf("\n===== STOCKS =====\n");
    for (i = 0; i < taille; i++)
    {
        printf("%s : %d\n", catalogue[i].nom, catalogue[i].stock);
    }
}
