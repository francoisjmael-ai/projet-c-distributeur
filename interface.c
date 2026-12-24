#include <stdio.h>
#include <stdlib.h>
//#include "interface.h"

void poubelle(void) {
    while (getchar() != '\n');
}
int main(void) {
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
if (scanf("%d", &num) !=1) {
num=0;
poubelle (); }
}

while (num<1 || num>5);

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

while (reste>0) {

if (scanf("%d", &piece) != 1) {
piece=0;
poubelle();
}
if (piece==5 || piece==10 || piece==20 || piece==50 || piece==100 ||piece==200) {
reste=reste-piece;
printf("reste à payer : %d\n : ", reste);
}
else {
printf("Cette pièce n'existe pas...\n");
}       
}

int Remboursement;
if (reste<0) {
printf("Remboursement en cours...\n");
Remboursement= -reste;
printf ("Monnaie rendue : %d centimes\n", Remboursement);
}
else {
printf("Merci de votre achat !\n aux moins vous cassez pas les couilles avec\n le remboursement!!\n");
}
printf (" à bientot !\n");





return 0;
}
 
