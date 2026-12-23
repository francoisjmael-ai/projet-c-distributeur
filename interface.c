#include <stdio.h>
#include <stdlib.h>
//#include "interface.h"

void poubelle(void) {
    while (getchar() != '\n');
}
int main(void) {
printf("     ***************************\n");
printf("      - BIENVENUE A STARGOY - \n");
printf("     ***************************\n");
printf("         faites votre choix !\n\n\n");
printf("        1.Capri-goy........1,30€\n");
printf("        2.Orangigoy........2,50€\n");
printf("        3.Cocaco-Goy.......3,10€\n\n");
printf("                  ***\n\n");
printf("        4.Cappuccino.......0,80€\n");
printf("        5.Expresso.........0,70€\n");
printf("        6.Chocolat.........1,20€\n\n");
int num;
do {printf("     Entrez votre choix (numéro) : \n"); 
if (scanf("%d", &num) !=1) {
num=0;
poubelle (); }

}
while (num<1 || num>6);

switch (num) {
case 1:
printf("Capri-goy : 1,30€\n");
break;
case 2:
printf("Orangigoy : 2,50€\n");
break;
case 3:
printf("Cocaco-Goy : 3,10€\n");
break;
case 4:
printf("Cappuccino : 0,80€\n");
break;
case 5:
printf("Expresso : 0,70€\n");
break;
case 6:
printf("Chocolat : 1,20€\n");
break;
} 
// manque le systeme si on utilise des lettres pour rep



return 0; 
}
 
