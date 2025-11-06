/*Um funcionário recebe um pedido com uma medida
referente a um sistema métrico e precisa converter para
outro sistema métrico. Ele precisa de um programa em C
que permita ler o quantitativo em uma medida e
escolher o tipo de conversão necessária.
São disponibilizadas as conversões: (1) Quilômetros para
Milhas (K), considerando que 1 km = 0.621371 milhas;
(2) Milhas para Quilômetros (M), o inverso da conversão
anterior, (3) Quilogramas para Libras (Q), sendo que 1 kg
= 2.20462 libras e (4) Metros para Pés (P): sendo 1
metro = 3.28084 pés.*/
#include <stdio.h>

int main() {

    double medida;
    char escolhaDeConversao;
    double valorConvertivo;
    
    printf("Informe a medida: ");
    scanf("%lf",&medida);

    printf("(K) Quilômetros para Milhas\n(M) Milhas para Quilômetros\n(Q) Quilogramas para Libras\n(P) Metros para Pés\n(S)Sair\n-----------------------------------------\nInforme que tipo de conversão você deseja: ");
    
    scanf("%s",&escolhaDeConversao);

    switch (escolhaDeConversao)
    {
    case 'K':
        valorConvertivo = medida/1.60934;
        printf("Quilometros: %.2lf\nMilhas:%.2lf",medida,valorConvertivo);
        break;

    case 'M':
        valorConvertivo = medida * 1.60934;
        printf("Milhas: %.2lf\nQuilometros: %.2lf",medida,valorConvertivo);
        break;

    case 'Q':
        valorConvertivo = medida * 2.2046;
        printf("Kilos: %.2lf\nLibras: %.2lf",medida,valorConvertivo);
        break;

    case 'P':
        valorConvertivo = medida *3.28;
        printf("Metros: %.2lf\nPés: %.2lf",medida,valorConvertivo);
        break;

    case 'S':
        break;

    default:
        printf("Não existe essa opcao");
        break;
        
    }

    return 0;
}