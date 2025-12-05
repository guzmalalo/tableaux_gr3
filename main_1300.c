#include <stdio.h>
#include "tab.h"

int main(void)
{

    int tabExo1300[TAILLE_MAX] ={0};
    int n=0;

    //initTabInt(tabExo1300, &n);
    initTabRand(tabExo1300, &n);

    printf("Votre tableau est le suivant: ");
    for (int i = 0; i < n; ++i)
    {
        printf("%d ", tabExo1300[i]);
    }

    return 0;
}