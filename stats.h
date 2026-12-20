#include <stdio.h>
// stats.h // Module 4 : Statistiques //

#ifndef STATS_H
#define STATS_H

#define NB_JOURS    7
#define NB_BOISSONS 5

typedef struct {
    int ventes[NB_JOURS][NB_BOISSONS];
} Statistiques;

#endif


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
