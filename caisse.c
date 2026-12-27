
/* Module caisse - responsable : Milan Maschio */

#include <stdio.h>

#include "caisse.h"



/* Valeur en centimes de la piece numero i (0 si i est invalide) */

int valeur_piece(int i)

{

    const int valeurs[NB_PIECES] = {200, 100, 50, 20, 10, 5};



    if (i < 0 || i >= NB_PIECES)

        return 0;

    return valeurs[i];

}



/* Ajoute une piece : renvoie 1 si acceptee, 0 si refusee */

int ajouter_piece(Caisse *c, int valeur)

{

    for (int i = 0; i < NB_PIECES; i++) {

        if (valeur_piece(i) == valeur) {

            c->nb[i]++;

            return 1;

        }

    }

    return 0;

}



/* Choisit les pieces a rendre, sans modifier la caisse.

   Renvoie 1 si possible, 0 sinon. */

int calculer_rendu(const Caisse *c, int montant, int rendu[NB_PIECES])

{

    for (int i = 0; i < NB_PIECES; i++) {

        rendu[i] = 0;

        while (montant >= valeur_piece(i) && rendu[i] < c->nb[i]) {

            montant -= valeur_piece(i);

            rendu[i]++;

        }

    }

    return montant == 0;

}



/* Sort des pieces de la caisse (rendu ou remboursement) */

void retirer_pieces(Caisse *c, const int pieces[NB_PIECES])

{

    for (int i = 0; i < NB_PIECES; i++)

        c->nb[i] -= pieces[i];

}



/* Somme totale en centimes */

int total_caisse(const Caisse *c)

{

    int total = 0;



    for (int i = 0; i < NB_PIECES; i++)

        total += c->nb[i] * valeur_piece(i);

    return total;

}



void afficher_caisse(const Caisse *c)

{

    int total = total_caisse(c);



    for (int i = 0; i < NB_PIECES; i++)

        printf("%d.%02d EUR : %d\n",

               valeur_piece(i) / 100, valeur_piece(i) % 100, c->nb[i]);

    printf("Total : %d.%02d EUR\n", total / 100, total % 100);

}
