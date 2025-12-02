#include <stdio.h>
#include <math.h>

int main() {
    int base, exp;

    printf("\nDigite um numero para o expoente: ");
    scanf("%d", &exp);


    for (base = 1; base <= 10; base++) {

        printf("%d^%d = ", base, exp);

        for (int i = 1; i <= exp; i++) {
            printf("%d", base);
            if (i < exp) {
                printf("*");
            }
        }

        printf(" = %.0f\n", pow(base, exp));
    }

    return 0;
}