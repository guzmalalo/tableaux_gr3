#include "tab.h"
#include <stdio.h>  // printf, scanf
#include <stdlib.h> // rand(), malloc, realloc, free
#include <time.h>   // time()

void initTabInt(int tab[TAILLE_MAX], int *n)
{
    int taille_logique = 0;
    do
    {
        printf("Combien de valeurs?\n");
        scanf("%d", &taille_logique);

    }while (taille_logique >=TAILLE_MAX);


    for (int i = 0; i < taille_logique; ++i)
    {
         printf("Valeur %d :",i);
         scanf("%d", &tab[i]);
    }

    *n = taille_logique;

}

void initTabRand(int tab[TAILLE_MAX], int *n)
{
    srand(time(NULL)); // initialise l'algo aléotoire
    int taille_logique = 0;
    do
    {
        printf("Combien de valeurs?\n");
        scanf("%d", &taille_logique);

    }while (taille_logique >=TAILLE_MAX);
    for (int i = 0; i < taille_logique; ++i)
    {
        tab[i] = rand()%TAILLE_MAX;
    }

    *n = taille_logique;
}


int sommeTab(int tab[TAILLE_MAX], int n)
{
    int somme =0;
    for (int i = 0; i < n; ++i)
    {
        somme+=tab[i];
    }

    return somme;
}


int maxTab(int tab[TAILLE_MAX], int n)
{
    if (n<=0) return 0;

    int max = tab[0];

    for (int i = 0; i < n; ++i) {
        if (tab[i] > max) {
            max = tab[i];
        }
    }

    return max;
}
