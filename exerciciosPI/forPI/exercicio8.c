#include <stdio.h>

int main() {
    int i, num, Y;
    int soma = 0;

    printf("Digite o valor de Y (para verificar os múltiplos): ");
    scanf("%d", &Y);

    if (Y == 0) {
        printf("Erro: Y não pode ser zero.");
        return 1;
    }

    printf("Digite os 150 números:\n");
    
    for (i = 1; i <= 150; i++) {
        printf("Valor %d: ", i);
        scanf("%d", &num);

        if (num % Y == 0) {
            soma = soma + num;
        }
    }

    printf("\nA soma dos números que são múltiplos de %d é: %d", Y, soma);

    return 0;
}