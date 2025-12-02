#include <stdio.h>

int main() {
    int i, num;
    int soma = 0;

    for (i = 1; i <= 65; i++) {
        printf("Digite o %dº número: ", i);
        scanf("%d", &num);
        
        soma = soma + num;
    }

    printf("\nA soma total dos 65 números é: %d", soma);

    return 0;
}