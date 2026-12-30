#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>

#include "add_int.h"
#include "fonctions.h"
#include "math.h"

static void test_add_int(void)
{
    /* arrange : preparer les entrees */
    int a = 2;
    int b = 3;

    /* act : executer la fonction */
    int resultat = add_int(a, b);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(resultat, 5);
}

static void test_trois_plus_grandes(void)
{
    /* arrange : preparer les entrees */
    int valeurs[] = {12, -4, 45, 7, 89, 23, 89, 3, -150, 30};
    int taille = 10;
    int plus_grandes[3];

    int attendu[3] = {89, 89, 45};

    /* act : appeler l'unite */
    int resultat = trois_plus_grandes(valeurs, taille, plus_grandes);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(resultat, 0);

    for (int i = 0; i < 3; i++) {
        CU_ASSERT_EQUAL(plus_grandes[i], attendu[i]);
    }

    // Tests erreurs
    resultat = trois_plus_grandes(NULL, taille, plus_grandes);
    CU_ASSERT_EQUAL(resultat, -1);

    resultat = trois_plus_grandes(valeurs, taille, NULL);
    CU_ASSERT_EQUAL(resultat, -1);

    resultat = trois_plus_grandes(valeurs, -1, plus_grandes);
    CU_ASSERT_EQUAL(resultat, -1);
}

static void test_n_plus_grande_valeur(void)
{
    /* arrange : preparer les entrees */
    int valeurs[] = {12, -4, 45, 7, 89, 23, 89, 3, -150, 30};
    int taille = 10;
    int nombre = 5;
    int plus_grandes[nombre];

    int attendu[5] = {89, 89, 45, 30, 23};

    /* act : appeler l'unite */
    int resultat = n_plus_grande_valeur(valeurs, taille, nombre, plus_grandes);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(resultat, 0);

    for (int i = 0; i < nombre; i++) {
        CU_ASSERT_EQUAL(plus_grandes[i], attendu[i]);
    }

    // Tests erreurs
    resultat = n_plus_grande_valeur(NULL, taille, nombre, plus_grandes);
    CU_ASSERT_EQUAL(resultat, -1);

    resultat = n_plus_grande_valeur(valeurs, taille, nombre, NULL);
    CU_ASSERT_EQUAL(resultat, -1);

    resultat = n_plus_grande_valeur(valeurs, -1, nombre, plus_grandes);
    CU_ASSERT_EQUAL(resultat, -1);

    resultat = n_plus_grande_valeur(valeurs, taille, -1, plus_grandes);
    CU_ASSERT_EQUAL(resultat, -1);

    resultat = n_plus_grande_valeur(valeurs, taille, 15, plus_grandes);
    CU_ASSERT_EQUAL(resultat, -1);
}

static void test_est_premier(void)
{
    
    int index = 0;

    int premiers[25] = {
        2, 3, 5, 7, 11, 13, 17, 19, 23, 29,
        31, 37, 41, 43, 47, 53, 59, 61, 67, 71,
        73, 79, 83, 89, 97
    };

    // On test les nombre premiers de 0 à 100
    for (int j = 0; j < 100; j++) {

        int attendu = premiers[index];
        int resultat = est_premier(j);

        if (j == attendu) {
            CU_ASSERT_EQUAL(resultat, 1);
            index++;
        } else {
            CU_ASSERT_EQUAL(resultat, 0);
        }
    }
}

static void test_premier_le_plus_proche(void) {

    int n[5] = {26, 25, 27, 29, -100};
    int attendu[5] = {23, 23, 29, 29, 2};
    int plus_proche;

    // Tests effectués dans l'ordre du tableau :
    //
    //      Test 1 : équidistance (doit renvoyer le plus petit)
    //      Test 2 : plus_proche est plus petit
    //      Test 3 : plus_proche est plus grand
    //      Test 4 : le nombre testé est premier
    //      Test 5 : nombre négatif

    for (int i = 0; i < 5; i++) {

        plus_proche = premier_le_plus_proche(n[i]);
        CU_ASSERT_EQUAL(plus_proche, attendu[i]);
    }
}

static void test_est_suite_arithmetique(void) {

    int resultat;
    int is_arithmetic[10] = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20};
    int not_arithmetic[10] = {2, 4, 6, 7, 9, 11, 13, 15, 17, 19};

    // Test erreurs
    resultat = est_suite_arithmetique(NULL, 10);
    CU_ASSERT_EQUAL(resultat, -1);

    resultat = est_suite_arithmetique(is_arithmetic, -10);
    CU_ASSERT_EQUAL(resultat, -1);

    // Test suite arithmétique
    resultat = est_suite_arithmetique(is_arithmetic, 10);
    CU_ASSERT_EQUAL(resultat, 0);

    // Test suite non-arithmétique
    resultat = est_suite_arithmetique(not_arithmetic, 10);
    CU_ASSERT_EQUAL(resultat, 1);
}

static void test_est_suite_arithmetique_raison(void) {

    int resultat;
    int raison;
    int arithmetic_2[10] = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20};
    int arithmetic_3[10] = {2, 5, 8, 11, 14, 17, 20, 23, 26, 29};
    int not_arithmetic[10] = {2, 4, 6, 7, 9, 11, 13, 15, 17, 19};

    // Test erreurs
    resultat = est_suite_arithmetique_raison(NULL, 10, &raison);
    CU_ASSERT_EQUAL(resultat, -1);

    resultat = est_suite_arithmetique_raison(arithmetic_2, 10, NULL);
    CU_ASSERT_EQUAL(resultat, -1);

    resultat = est_suite_arithmetique_raison(arithmetic_2, -10, &raison);
    CU_ASSERT_EQUAL(resultat, -1);

    // Test suite arithmétique raison 2
    resultat = est_suite_arithmetique_raison(arithmetic_2, 10, &raison);
    CU_ASSERT_EQUAL(resultat, 0);
    CU_ASSERT_EQUAL(raison, 2);

    // Test suite arithmétique raison 3
    resultat = est_suite_arithmetique_raison(arithmetic_3, 10, &raison);
    CU_ASSERT_EQUAL(resultat, 0);
    CU_ASSERT_EQUAL(raison, 3);

    // Test suite non-arithmétique
    resultat = est_suite_arithmetique_raison(not_arithmetic, 10, &raison);
    CU_ASSERT_EQUAL(resultat, 1);
}

int main(void)
{
    CU_pSuite suite;
    unsigned int failures;

    if (CU_initialize_registry() != CUE_SUCCESS)
        return 1;

    suite = CU_add_suite("add_int", NULL, NULL);
    if (suite == NULL)
        return 1;
    CU_add_test(suite, "addition", test_add_int);

    suite = CU_add_suite("trois_plus_grandes", NULL, NULL);
    if (suite == NULL)
        return 1;
    CU_add_test(suite, "modele AAA", test_trois_plus_grandes);

    suite = CU_add_suite("n_plus_grandes_valeurs", NULL, NULL);
    if (suite == NULL)
        return 1;
    CU_add_test(suite, "modele AAA", test_n_plus_grande_valeur);

    suite = CU_add_suite("est_premier", NULL, NULL);
    if (suite == NULL)
        return 1;
    CU_add_test(suite, "premier", test_est_premier);

    suite = CU_add_suite("premier_le_plus_proche", NULL, NULL);
    if (suite == NULL)
        return 1;
    CU_add_test(suite, "premier plus proche", test_premier_le_plus_proche);

    suite = CU_add_suite("est_suite_arithmetique", NULL, NULL);
    if (suite == NULL)
        return 1;
    CU_add_test(suite, "Arithmetique", test_est_suite_arithmetique);

    suite = CU_add_suite("est_suite_arithmetique_raison", NULL, NULL);
    if (suite == NULL)
        return 1;
    CU_add_test(suite, "Arithmetique raison", test_est_suite_arithmetique_raison);

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    failures = CU_get_number_of_failures();
    CU_cleanup_registry();
    return failures == 0 ? 0 : 1;
}
