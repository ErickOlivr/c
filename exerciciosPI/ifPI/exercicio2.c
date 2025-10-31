/*Faça um programa para ler um número
inteiro, positivo de três dígitos, e gerar outro
número formado pelos dígitos invertidos do
número lido. (Ex: Numero Lido = 123;
Numero Gerado = 321) Em seguida informar:
NÚMERO GERADO MAIOR QUE NÚMERO LIDO ou
NÚMERO LIDO MAIOR QUE NÚMERO GERADO, ou
ainda, NÚMERO GERADO IGUAL AO NÚMERO
LIDO.*/

#include <stdio.h>

int main(){
    int numeroLido, numermoGerado;
    int u, d, c;
    scanf("%d",&numeroLido);

    u = numeroLido % 10;

    c = numeroLido / 100;

    d = (numeroLido / 10) % 10;

    numermoGerado = (u * 100) + (d * 10) + c;

    printf("%d\n", numermoGerado);

    if (numermoGerado > numeroLido)
    {
        printf("Maior");
    }else if(numermoGerado < numeroLido){
        printf("Menor");
    }else{
        printf("igual");
    }

    return 0;
}