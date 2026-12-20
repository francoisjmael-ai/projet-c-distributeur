/*
 * interface.h - Module 3 : Interface
 * Projet C : distributeur de boissons chaudes (ISEN 1) - équipe PROJET ALGO NOËL
 * Responsable du module : Maël
 *
 * Menus, saisies contrôlées, code propriétaire, déroulé d'une vente, boucle principale.
 * Pas de variable globale : tout l'état de la machine est dans un Distributeur créé dans main()
 * et passé par pointeur.
 */
#ifndef INTERFACE_H
#define INTERFACE_H

#include "caisse.h"
#include "boissons.h"
#include "stats.h"

#define CHOIX_ETAT_CAISSE 8
#define CHOIX_PROPRIETAIRE 9

typedef struct {
    Caisse caisse;
    Boisson catalogue[NB_BOISSONS];
    Stats stats;
    int code_proprietaire;
    int en_marche; /* 1 tant que le propriétaire n'a pas arrêté la machine */
} Distributeur;

/*
 * Saisie contrôlée : affiche `message` et redemande tant que l'utilisateur ne tape pas
 * un entier entre min et max (lettres, ligne vide, nombre hors bornes...). Ne plante jamais.
 */
int saisir_entier(const char *message, int min, int max);

/* Démarrage : saisit le fond de caisse (pièce par pièce), le stock des boissons et le code propriétaire. */
void interface_initialiser(Distributeur *d);

/* Demande le code propriétaire. Retourne 1 si le code est bon, 0 sinon. */
int verifier_code(const Distributeur *d);

/* Affiche le menu principal : boissons 1 à 5, 8 état de la caisse, 9 menu propriétaire. */
void afficher_menu_principal(const Distributeur *d);

/*
 * Déroulé d'une vente de la boisson d'indice donné : paiement pièce par pièce,
 * puis rendu et service, ou remboursement sans servir si le rendu est impossible.
 */
void deroulement_vente(Distributeur *d, int indice_boisson);

/* Menu propriétaire (protégé par code) : approvisionner, clôturer la journée, arrêter la machine. */
void menu_proprietaire(Distributeur *d);

/* Boucle principale : tourne jusqu'à ce que le propriétaire arrête la machine. */
void interface_boucle(Distributeur *d);

#endif /* INTERFACE_H */
