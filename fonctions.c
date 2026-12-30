#include "fonctions.h"
#include <stdlib.h>
#include <limits.h>
#include <math.h>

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

int n_plus_grande_valeur(int *valeurs, int taille, int nombre, int *plus_grandes) {

    int actuel;

    if (valeurs == NULL || taille <= 0 || nombre <= 0 || nombre > taille || plus_grandes == NULL) return -1;

    for (int i = 0; i < nombre; i++) {

        plus_grandes[i] = INT_MIN;
    }

    for (int j = 0; j < taille; j++) {

        actuel = valeurs[j];

        for (int k = 0; k < nombre; k++) {

            if (actuel > plus_grandes [k]) {

                for (int l = nombre - 1; l > k; l--) {
                    plus_grandes[l] = plus_grandes[l - 1];
                }
                
                plus_grandes[k] = actuel;
                break; 
            }
        }
    }

    return 0;
}

int est_premier(int n) {

    if (n < 2) return 0;
    if (n == 2) return 1;
    if (n%2 == 0) return 0;

    int limite = floor((int)sqrt(n));

    for (int d = 3; d <= limite; d += 2) {

        if (n%d == 0) return 0;
    }

    return 1;
}

// =================================================================================================
// En cas d'équidistance entre deux nombres premiers, la fonction renvoi le plus petit des deux
// =================================================================================================
int premier_le_plus_proche(int n) {

    int n_plus = n;
    int n_moins = n;
    int diff_plus, diff_moins;

    // Test en incrémentant
    while (est_premier(n_plus) != 1) {
        n_plus++; 
    }
    diff_plus = n_plus - n;

    // Test en décrémentant
    if (n >= 2) {

        while (est_premier(n_moins) != 1) {
            n_moins--;
        }

        diff_moins = n - n_moins;
    }

    if ((diff_plus == diff_moins) && (n >= 2)) return (n_moins);
    else if((diff_plus > diff_moins) && (n >= 2)) return (n_moins);
    else return (n_plus);
}

int est_suite_arithmetique(int *valeurs, int taille) {

    if (valeurs == NULL || taille <= 0) return -1;

    int current, last;
    int diff = 0, last_diff = 0;

    for (int i = 0; i < taille; i++) {

        current = valeurs[i];

        if (i > 0) {

            last = valeurs[i - 1];
            last_diff = diff;
            diff = (int)fabs((double)current - (double)last);

            if (last_diff > 0 && last_diff != diff) return 1;
        }
    }

    // Si on arrive ici, la suite est arithmétique
    return 0;
}

int est_suite_arithmetique_raison(int *valeurs, int taille, int *raison)
{
    if (valeurs == NULL || taille <= 0 || raison == NULL) return -1;

    int current, last;
    int diff = 0, last_diff = 0;

    for (int i = 0; i < taille; i++) {

        current = valeurs[i];

        if (i > 0) {

            last = valeurs[i - 1];
            last_diff = diff;
            diff = (int)fabs((double)current - (double)last);

            if (last_diff > 0 && last_diff != diff) return 1;
        }
    }

    *raison = diff;

    // Si on arrive ici, la suite est arithmétique
    return 0;
}
