#include "fonctions.h"
#include <stdlib.h>
#include <limits.h>

int trois_plus_grandes(int *valeurs, int taille, int *plus_grandes) {

    if (valeurs == NULL || taille <= 0 || plus_grandes == NULL) return -1;

    int max1 = INT_MIN;
    int max2 = INT_MIN;
    int max3 = INT_MIN;

    for (int i = 0; i < taille; i++) {

        if (valeurs[i] > max1) {
            max3 = max2;
            max2 = max1;
            max1 = valeurs[i];
        }
        else if (valeurs[i] > max2) {
            max3 = max2;
            max2 = valeurs[i];
        } else if (valeurs[i] > max3) {
            max3 = valeurs[i];
        }
    }

    plus_grandes[0] = max1;
    plus_grandes[1] = max2;
    plus_grandes[2] = max3;

    return 0;
}

int n_plus_grande_valeur(int *valeurs, int taille,
                         int nombre, int *plus_grandes)
{
    return 0;
}

int est_premier(int n)
{
    return 0;
}

int premier_le_plus_proche(int n)
{
    return 0;
}

int est_suite_arithmetique(int *valeurs, int taille)
{
    return 0;
}

int est_suite_arithmetique_raison(int *valeurs, int taille, int *raison)
{
    return 0;
}
