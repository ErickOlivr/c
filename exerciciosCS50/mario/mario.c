#include <stdio.h>

int main(){
    int tamanhoUser,resultado;

    do{
        printf("Digite um numero entre 1 e 8: ");
        resultado = scanf("%d",&tamanhoUser);
        if (resultado == 1 && tamanhoUser >= 1 && tamanhoUser <= 8)
        {
            break;
        }else{
            printf("informe um valor válido\n");

            int c;
            while((c = getchar()) != '\n' && c != EOF);
        }  
        }
    while (1);

    for(int i = 1; i<= tamanhoUser;i++){
        for(int j = 0;j<i;j++){
            printf("#");
        }
        printf("\n");

    }

}