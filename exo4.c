/* 🔰 EXERCICE 1.4 : Compilation et Erreurs (Niveau Intermédiaire - Débogage)
Objectif : Apprendre à identifier et erreurs des erreurs courantes.
Consign :
Ce programme contient 5 erreurs (syntaxe et logique). Trouve-les et corrige-les :

#inclde <stdio.h>

int main() {
    printf("Début du programme\n")
    printf("Valeur: %d\n", 42);
    printf("Fin du programme\n")
    
    return 0
}

*/

#include <stdio.h>

int main(void) {

    int val = 42;

    printf("Début du programme\n");
    printf("Valeur: %d\n", val);
    printf("Fin du programme\n");

    return 0;
}