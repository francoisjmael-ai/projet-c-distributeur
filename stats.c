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


                        // Affiche 120 sous la forme "1,20 EUR". //
static void afficher_montant(int centimes)
{
    printf("%d,%02d EUR", centimes / 100, centimes % 100);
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


int stats_nb_boissons_semaine(const Statistiques *stats)
{
    int jour;
    int total = 0;

    for (jour = 0; jour < NB_JOURS; jour++) {
        total += stats_nb_boissons_jour(stats, jour);
    }
    return total;
}

int stats_recettes_semaine(const Statistiques *stats, const int prix[])
{
    int jour;
    int recettes = 0;

    for (jour = 0; jour < NB_JOURS; jour++) {
        recettes += stats_recettes_jour(stats, jour, prix);
    }
    return recettes;
}





void stats_afficher_bilan_jour(const Statistiques *stats, int jour,
                               const int prix[], const char *noms[])
{
    int boisson;

    if (!jour_valide(jour)) {
        printf("Jour invalide.\n");
        return;
    }
    printf("=== Bilan du jour %d ===\n", jour + 1);
    for (boisson = 0; boisson < NB_BOISSONS; boisson++) {
        printf("%-12s : %3d vendu(s)\n", noms[boisson],
               stats->ventes[jour][boisson]);
    }
    printf("Total : %d boisson(s), recettes : ",
           stats_nb_boissons_jour(stats, jour));
    afficher_montant(stats_recettes_jour(stats, jour, prix));
    printf("\n");
}

            //stats : affichage du bilan de la semaine//
void stats_afficher_bilan_semaine(const Statistiques *stats,
                                  const int prix[], const char *noms[])
{
    int jour, boisson;
    int total_boisson;

    printf("=== Bilan de la semaine ===\n");
    for (boisson = 0; boisson < NB_BOISSONS; boisson++) {                         //On a une boucle for à l'intérieur d'une autre boucle for.
        total_boisson = 0;                                                        //   - La première boucle choisit une boisson.
        for (jour = 0; jour < NB_JOURS; jour++) {                                 //    - La deuxième boucle parcourt les 7 jours pour cette boisson.
            total_boisson += stats->ventes[jour][boisson];
        }
        printf("%-12s : %3d vendu(s)\n", noms[boisson], total_boisson);
    }
    printf("Total : %d boisson(s), recettes : ",
           stats_nb_boissons_semaine(stats));
    afficher_montant(stats_recettes_semaine(stats, prix));
    printf("\n");
}

















