/*Um funcionário recebe um pedido com uma medida
referente a um sistema métrico e precisa converter para
outro sistema métrico. Ele precisa de um programa em
C, com switch-case e modularizado, que permita ler o
quantitativo em uma medida e escolher o tipo de
conversão necessária.
São disponibilizadas as conversões: (1) Quilômetros para
Milhas (K), considerando que 1 km = 0.621371 milhas;
(2) Milhas para Quilômetros (M), o inverso da conversão
anterior, (3) Quilogramas para Libras (Q), sendo que 1 kg
= 2.20462 libras e (4) Metros para Pés (P): sendo 1
metro = 3.28084 pés.*/

#include <stdio.h>

double kmParaMilhas(double valorEntrada);

double milhasParaKm(double valorEntrada);

double quilogramasParaPes(double valorEntrada);

double metrosParaPes(double valorEntrada);

int main() {

    double medida;
    char escolhaDeConversao;
    double valorConvertivo;
    
    printf("Informe a medida: ");
    scanf("%lf",&medida);

    printf("(K) Quilometros para Milhas\n(M) Milhas para Quilometros\n(Q) Quilogramas para Libras\n(P) Metros para Pes\n(S)Sair\n-----------------------------------\nInforme que tipo de conversao voce deseja: ");
    
    scanf("%s",&escolhaDeConversao);

    switch (escolhaDeConversao)
    {
    case 'K':
        valorConvertivo = kmParaMilhas(medida);
        printf("Quilometros: %.2lf\nMilhas:%.2lf",medida,valorConvertivo);
        break;

    case 'M':
        valorConvertivo = milhasParaKm(medida);
        printf("Milhas: %.2lf\nQuilometros: %.2lf",medida,valorConvertivo);
        break;

    case 'Q':
        valorConvertivo = quilogramasParaPes(medida);
        printf("Kilos: %.2lf\nLibras: %.2lf",medida,valorConvertivo);
        break;

    case 'P':
        valorConvertivo = metrosParaPes(medida);
        printf("Metros: %.2lf\nPés: %.2lf",medida,valorConvertivo);
        break;

    case 'S':
        printf("Saindo...");
        break;

    default:
        printf("Não existe essa opcao");
        break;
        
    }

    return 0;
}

double kmParaMilhas(double valorEntrada){
    return valorEntrada * 0.621371;
}

double milhasParaKm(double valorEntrada){
    return valorEntrada / 0.621371;
}

double quilogramasParaPes(double valorEntrada){
    return valorEntrada * 2.20462;
}

double metrosParaPes(double valorEntrada){
    return valorEntrada * 3.28084;
}