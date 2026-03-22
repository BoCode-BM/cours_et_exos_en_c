/* 🔰 EXERCICE 2.2 : Opérations de base (Niveau Intermédiaire)
Objectif : Effectuer des calculs avec les variables.
Consigne :
Crée un programme qui calcule :

    L'aire d'un rectangle (longueur × largeur)
    Le périmètre (2 × (longueur + largeur))
    La moyenne de 3 nombres

Données :

    Longueur = 15, Largeur = 8
    Nombres : 14.5, 18.2, 12.8

Affichage attendu :

=== CALCULS ===
Rectangle: L=15, l=8
Aire: 120
Perimetre: 46
Moyenne: 15.17


*/

#include <stdio.h>

int main(void) {

    int longueur = 15, largeur = 8;
    float nbr1 = 14.5, nbr2 = 18.2, nbr3 = 12.8;

    printf("=== CALCULS ===\n");
    printf("Rectangle: L=%d, l=%d\n", longueur, largeur);
    printf("Aire: %d\n", (longueur * largeur));
    printf("Perimetre: %d\n", (2 * (longueur + largeur)));
    printf("Moyenne: %.2f\n", (nbr1 + nbr2 + nbr3) / 3);

    return 0;

}