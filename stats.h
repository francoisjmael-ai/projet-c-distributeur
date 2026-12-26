#include <stdio.h>
// stats.h // Module 4 : Statistiques //

#ifndef STATS_H
#define STATS_H

#define NB_JOURS    7
#define NB_BOISSONS 5

typedef struct {
    int ventes[NB_JOURS][NB_BOISSONS];
} Statistiques;



////////////////TEST////////////

// int main() {
//    Statistiques stats;
//
//    stats.ventes[0][0] = 10;
//
//   printf("Ventes : %d\n", stats.ventes[0][0]);
//
//   return 0;
//}



// Met toutes les ventes a 0 //
void stats_initialiser(Statistiques *stats);


// Ajoute 1 vente. Retourne 1 si OK, 0 si jour ou boisson invalide //
int stats_enregistrer_vente(Statistiques *stats, int jour, int boisson);


// Nombre de boissons vendues un jour. Retourne -1 si jour invalide //
int stats_nb_boissons_jour(const Statistiques *stats, int jour);


// Recettes d'un jour en centimes. Retourne -1 si jour invalide //
int stats_recettes_jour(const Statistiques *stats, int jour, const int prix[]);


// Nombre de boissons vendues sur la semaine //
int stats_nb_boissons_semaine(const Statistiques *stats);


// Recettes de la semaine en centimes //
int stats_recettes_semaine(const Statistiques *stats, const int prix[]);


// Affiche le bilan d'un jour //
void stats_afficher_bilan_jour(const Statistiques *stats, int jour, const int prix[], const char *noms[]);


// Affiche le bilan de la semaine //
void stats_afficher_bilan_semaine(const Statistiques *stats, const int prix[], const char *noms[]);

#endif







