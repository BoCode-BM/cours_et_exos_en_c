/* 🔰 EXERCICE 2.1 : Déclaration et Affichage (Niveau Débutant)
Objectif : Manipuler différents types de variables.
Consigne :
Crée un programme qui déclare et affiche :

=== PROFIL UTILISATEUR ===
Âge: 25 ans
Taille: 1.75 m
Initiale: M
Score: 98.6 points

*/

#include <stdio.h>

int main(void) {

    int age = 25;
    float taille = 1.75;
    char initiale = 'M';
    double score = 98.6;

        printf("=== PROFIL UTILISATEUR ===\n");

    printf("Âge: %d ans\n", age);
    printf("Taille: %.2f m\n", taille);
    printf("Initiale: %c\n", initiale);
    printf("Score: %.1lf points\n", score);

    return 0;
}