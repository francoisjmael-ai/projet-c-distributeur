#include <stdio.h>
#include "stats.h"




// Fonctions privees : visibles seulement dans ce fichier. //

static int jour_valide(int jour)
{
    return jour >= 0 && jour < NB_JOURS;
}

static int boisson_valide(int boisson)
{
    return boisson >= 0 && boisson < NB_BOISSONS;
}







                            //Fonction qui initialise les statistiques//

void stats_initialiser(Statistiques *stats)                        //Variables pour parcourir le tableau
{
    int jour, boisson;

    for (jour = 0; jour < NB_JOURS; jour++) {                      //On parcourt les 7 jours
        for (boisson = 0; boisson < NB_BOISSONS; boisson++) {      //Pour chaque jour, on parcourt les 5 boissons
            stats->ventes[jour][boisson] = 0;                      //On met chaque case du tableau à zéro
        }
    }
}


                            // enregistrer les stats // 

int stats_enregistrer_vente(Statistiques *stats, int jour, int boisson)
{
    if (!jour_valide(jour) || !boisson_valide(boisson)) {
        return 0;
    }
    stats->ventes[jour][boisson]++;
    return 1;
}



int stats_nb_boissons_jour(const Statistiques *stats, int jour)
{
    int boisson;
    int total = 0;

    if (!jour_valide(jour)) {
        return -1;
    }
    for (boisson = 0; boisson < NB_BOISSONS; boisson++) {
        total += stats->ventes[jour][boisson];
    }
    return total;
}

int stats_recettes_jour(const Statistiques *stats, int jour, const int prix[])
{
    int boisson;
    int recettes = 0;

    if (!jour_valide(jour)) {
        return -1;
    }
    for (boisson = 0; boisson < NB_BOISSONS; boisson++) {
        recettes += stats->ventes[jour][boisson] * prix[boisson];
    }
    return recettes;
}






















