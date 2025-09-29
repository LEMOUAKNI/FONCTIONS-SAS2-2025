#include <stdio.h>

int min(int a, int b) {
    if (a < b) {
        return a;
    } else {
        return b;
    }
}

int main() {
    int a, b;

    printf("Entrez le premier nombre: ");
    scanf("%d", &a);
    printf("Entrez le deuxieme nombre: ");
    scanf("%d", &b);

    printf("Le plus grand des deux nombres est: %d\n", min(a, b));

    return 0;
}
