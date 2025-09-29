#include <stdio.h>
#include <stdlib.h>

int somme(int a,int b){
int somme;
somme = a + b;
}


int main()
{
    int a, b;
    printf("Entrer le premier nombre : ");
    scanf("%d", &a);
    printf("Entrer le deuxiem nombre : ");
    scanf("%d", &b);

    printf("La somme est: %d\n", somme(a, b));
    return 0;
}
