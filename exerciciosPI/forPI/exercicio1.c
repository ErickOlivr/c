#include <stdio.h>
#include <math.h>

int main() {
    int base, exp;
    
    printf("Informe a base");
    scanf("%d", &base);

    for(exp = 1; exp<=10;exp++){
        printf("%d^%d\n", base, exp);

        for(int i = 1; i<=exp; i++){
            printf("%d",base);
            if(i<exp){
                printf("*");
            }
        }
        printf("= %.0f\n", pow(base,exp));
    }
    return 0;
}
