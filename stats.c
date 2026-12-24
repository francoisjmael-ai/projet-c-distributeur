#include <stdio.h>
#include "stats.h"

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

