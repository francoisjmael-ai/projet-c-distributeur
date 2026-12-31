#include <stdio.h>
#include <stdlib.h>
//#include "interface.h"
#include "stats.h"
#include "boissons.h"
#include "caisse.h"

void poubelle(void) {
    while (getchar() != '\n');
}
int main(void) {
Statistiques stats;
stats_initialiser(&stats);
Boisson catalogue[NB_BOISSONS];
boissons_init_catalogue(catalogue);
for (int i = 1; i <= NB_BOISSONS; i++) {
boissons_approvisionner(catalogue, NB_BOISSONS, i, 2);
}

Caisse caisse;
for (int i = 0; i < NB_PIECES; i++) {
caisse.nb[i] = 5;
}
afficher_caisse(&caisse);
while (1) {
printf("\n         ===== STOCKS =====\n");
for (int i = 0; i < NB_BOISSONS; i++) {
printf("          %-12s : %d\n", catalogue[i].nom, catalogue[i].stock);
}
printf("\n");
printf("     ***************************\n");
printf("     -BIENVENUE A STARGOYCOFFEE- \n");
printf("     ***************************\n");
printf("         faites votre choix !\n\n");

printf("        1.Thé citron.......1,10€\n");
printf("        2.Potage...........1,80€\n\n");
printf("                  ***\n\n");
printf("        3.Cappuccino.......0,80€\n");
printf("        4.Expresso.........0,70€\n");
printf("        5.Chocolat.........1,20€\n\n");

int num;
int prix=0;
do {printf("     Entrez votre choix (numéro) : \n"); 
if (scanf("%d", &num) !=1 || getchar() !='\n') {
num=0;
poubelle (); }
}

while ((num<1 || num>5) && num!=9);
if (num==9) {
break;
}

if (boisson_disponible(catalogue, NB_BOISSONS, num) == 0) {
printf("Désolé, cette boisson est épuisée !\n");
continue;
}
switch (num) {
case 1:
prix=110;
printf("Thé citron : 1,10€\n");
break;
case 2:
prix=180;
printf("Potage : 1,80€\n");
break;
case 3:
prix=80;
printf("Cappuccino : 0,80€\n");
break;
case 4:
prix=70;
printf("Expresso : 0,70€\n");
break;
case 5:
prix=120;
printf("Chocolat : 1,20€\n");
break;
} 
printf ("Veuillez payer en centimes !\n");
int piece=0;
int reste = prix;
Caisse avant = caisse;

while (reste>0) {

if (scanf("%d", &piece) != 1) {
piece=0;
poubelle();
}
if (piece==5 || piece==10 || piece==20 || piece==50 || piece==100 ||piece==200) {
reste=reste-piece;
ajouter_piece(&caisse, piece);
if (reste>0) {
printf("reste à payer : %d\n : ", reste);
}
}
else {
printf("Cette pièce n'existe pas...\n");
}       
}
int rendu[NB_PIECES];
if (calculer_rendu(&caisse, -reste, rendu) == 0) {
printf("Rendu impossible, on vous rembourse %d centimes\n", prix - reste);
caisse = avant;
continue;
}
retirer_pieces(&caisse, rendu);
stats_enregistrer_vente(&stats, 0, num - 1);
boissons_retirer_stock(catalogue, NB_BOISSONS, num);
printf("Stock restant : %d\n", catalogue[num - 1].stock);
printf("Ventes du jour : %d\n", stats_nb_boissons_jour(&stats, 0));
int Remboursement;
if (reste<0) {
printf("Remboursement en cours...\n");
Remboursement= -reste;
printf ("Monnaie rendue : %d centimes\n", Remboursement);
for (int i = 0; i < NB_PIECES; i++) {
if (rendu[i] > 0) {
printf("  %d x %d centimes\n", rendu[i], valeur_piece(i));
}
}
}
else {
printf("Merci de votre achat !\n");
}
printf ("à bientot !\n");
}





return 0;
}
 
