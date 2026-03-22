/* 🔰 EXERCICE 3.1 : Cast de base (Niveau Débutant)
Objectif : Maîtriser les conversions explicites.
Consigne :
Écris un programme qui :

    Déclare float pi = 3.14159;
    Affiche pi avec 4 décimales
    Convertit pi en int et affiche le résultat
    Déclare int nombre = 17;
    Convertit nombre en float, divise par 2, affiche avec 2 décimales

Affichage attendu :

PI (float): 3.1416
PI (int): 3
17 / 2 = 8.50

 */

 #include <stdio.h>

 int main(void) {
    float PI = 3.14159;
    int nombre = 17;

    printf("PI (float): %.4f\n", PI);
    printf("PI (int): %d\n", (int)PI);
    printf("17 / 2 = %.2f\n", (float)nombre / 2);

    return 0;
 }