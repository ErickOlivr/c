#include <stdio.h>
//Cadastro simples
int main(){
    int idade;
    double peso;
    char nome[20];

    printf("Informe sua idade: \n");
    scanf(" %d", &idade);

    printf("Informe seu peso: \n");
    scanf(" %lf", &peso);

    printf("Informe seu nome: \n");
    scanf(" %s", nome);

    printf("%s, voce tem %d anos e pesa %f kilos", nome, idade, peso);
    return 0;
}