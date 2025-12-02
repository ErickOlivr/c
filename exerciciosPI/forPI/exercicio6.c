#include <stdio.h>

int main() {
    int i;
    int numero = 51;
    printf("Os 30 primeiros ímpares a partir de 51:\n");

    for (i = 1; i <= 30; i++) {
        printf("%d ", numero);
        numero = numero + 2;
    }

    return 0;
}