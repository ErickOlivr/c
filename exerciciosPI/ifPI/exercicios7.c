/*
Numa loja web os valores dos fretes são
calculados em conformidade com os totais
das compras. Se valor da compra é até
R$300,00 (inclusive), o frete corresponde a
35% desta; para valores maiores, o frete é
de 20% do valor desta. Escrever programa
para ler valor da compra e exibir valor final,
com frete.
*/
#include <stdio.h>

int main() {
    float valorCompra, valorFrete, valorFinal;
    printf("ïnforme o valor da compra: R$ ");
    scanf("%f",&valorCompra);

    if(valorCompra <=300.00){
        valorFrete = valorCompra * 0.35;
    }
    else{
        valorFrete = valorCompra * 0.20;
    }
    valorFinal = valorCompra + valorFrete;

    printf("Valor da Compra: R$ %.2f\n", valorCompra);
    printf("Valor do Frete:  R$ %.2f\n", valorFrete);
    printf("Valor Final:     R$ %.2f\n", valorFinal);

    return 0;
}