#include <stdio.h>
#include "tab.h"

int main ()
{
    int tabExo1301[TAILLE_MAX] ={0};
    int n=0;
    int max=0;

    initTabRand(tabExo1301, &n);
    printf("Tableau : ");
    for (int i = 0; i < n; ++i)
    {
        printf("%d ", tabExo1301[i]);
    }

    max = maxTab(tabExo1301,n);

    printf("\nMax : %d", max);

    return 0;
}