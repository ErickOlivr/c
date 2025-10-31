/*
Nos parques de diversão, alguns brinquedos tem idade e altura
mínimas para que uma pessoa possa usá-los. O parque Ambrolândia possui 3
brinquedos que possuem essa limitação:
a) Barca Viking: 1,5m de altura e 12 anos.
b) Elevator of Death: 1,4m de altura e 14 anos.
c) Final Killer: 1,7m de altura ou 16 anos.
*/

#include <stdio.h>

int main() {
    int f, i;
    int contadorBrinquedos = 0;

    scanf("%d", &f, &i);
    if (f>=150 && i >= 12){
        contadorBrinquedos++;
    }

    if (f>=140 && i>=14)
    {
        contadorBrinquedos++;
    }

    if (f >= 170 && i >= 16) {
        contadorBrinquedos++;
    }

    printf("%d\n", contadorBrinquedos);
    
    return 0;
}