// Module 2 : Boissons
// Responsable : Nouredine BEN HADJ SALEM

#define NB_BOISSONS 5    // il y a 5 boissons

// prix[i]  : le prix de la boisson i, en centimes
// stock[i] : le nombre de boissons i restantes

// Fonctions du module

void initialiserPrix(int prix[]);
void saisirStocks(int stock[], int taille);
void afficherNom(int choix);
void afficherMenu(int prix[], int stock[], int taille);
int boissonDisponible(int stock[], int taille, int choix);
int prixBoisson(int prix[], int choix);
void servirBoisson(int stock[], int choix);
void approvisionnerBoisson(int stock[], int choix, int quantite);
void afficherStocks(int stock[], int taille);
