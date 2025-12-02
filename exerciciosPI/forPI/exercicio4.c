#include <stdio.h>

int main() {
    int n, i, numero;
    int dentro = 0;
    int fora = 0;

    printf("Quantos números você vai digitar? ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("Digite o %dº número: ", i);
        scanf("%d", &numero);

        if (numero >= 10 && numero <= 20) {
            dentro++;
        } else {
            fora++;
        }
    }

    printf("\nDentro do intervalo [10, 20]: %d", dentro);
    printf("\nFora do intervalo: %d", fora);

    return 0;
}