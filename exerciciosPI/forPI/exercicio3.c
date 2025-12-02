#include <stdio.h>

int main() {
    int Cont, Num, Resultado;

    for (Cont = 1; Cont <= 50; Cont++) {
        printf("Digite o valor %d: ", Cont);
        scanf("%d", &Num);

        if (Cont == 1) {
            Resultado = Num;
        } 
        else {
            if (Num > Resultado) {
                Resultado = Num;
            }
        }
    }

    printf("O maior valor digitado foi: %d", Resultado);
    return 0;
}