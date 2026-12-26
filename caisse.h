/* Module caisse - responsable : Milan Maschio */

#ifndef CAISSE_H

#define CAISSE_H



#define NB_PIECES 6



typedef struct {

    int nb[NB_PIECES]; /* nombre de pieces de 2e, 1e, 50c, 20c, 10c, 5c */

} Caisse;



int valeur_piece(int i);

int ajouter_piece(Caisse *c, int valeur);

int calculer_rendu(const Caisse *c, int montant, int rendu[NB_PIECES]);

void retirer_pieces(Caisse *c, const int pieces[NB_PIECES]);

int total_caisse(const Caisse *c);

void afficher_caisse(const Caisse *c);

#endif
