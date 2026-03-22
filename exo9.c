/* 🔰 EXERCICE 3.2 : Piège des conversions (Niveau Intermédiaire)
Objectif : Identifier les conversions automatiques problématiques.
Consigne :
Analyse ce code. Qu'affiche-t-il ? Explique chaque ligne :

#include <stdio.h>

int main(void) {
    int a = 5, b = 2;
    float c = a / b;           // Ligne 1
    float d = a / 2.0;         // Ligne 2
    float e = (float)a / b;    // Ligne 3
    int f = 1.9 + 1.9;         // Ligne 4
    
    printf("c = %f\n", c);
    printf("d = %f\n", d);
    printf("e = %f\n", e);
    printf("f = %d\n", f);
    
    return 0;
}
 */