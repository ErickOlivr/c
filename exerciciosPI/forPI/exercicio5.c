#include <stdio.h>

int main() {
    int i, par;
    int soma = 0;

    for (i = 1; i <= 25; i++) {
        par = i * 2; 
        
        printf("%d ", par);
        
        soma = soma + par; 
    }

    printf("\n\nA soma desses numeros é: %d", soma);

    return 0;
}