/*
Faça um programa para verificar se
determinado número inteiro lido N é divisível
por A ou B, mas não simultaneamente pelos
dois valores dados. São A e B, bem como N,
dados pelo usuário. Atendendo a condição
estabelecida, emitir mensagem “ATENDE
CONDIÇÃO”; caso contrário, exibir: “NÃO
ATENDE CONDIÇÃO”.
*/

#include <stdio.h>

int main(){
    int n, a, b;
    printf("Informe um numero: \n");
    scanf("%d", &n);
    printf("Quais são os numeros que deseja testar? \n");
    scanf("%d", &a);
    scanf("%d", &b);

    if((n % a == 0 && n % b != 0)||(n % a!=0 && n % b == 0)){
        printf("Atende a condicao");
    }else{
        printf("Nao atende a condicao");
    }

    return 0;
}