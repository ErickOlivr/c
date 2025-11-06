/*
Quatro estudantes compartilham apartamento e precisam
calcular como dividir as despesas mensais de forma justa.
Eles consideram 3 possibilidades: (1) Divisão Igual Simples
(D), dados valor total da conta; (2) Divisão Proporcional ao
Consumo (P), dados: valor total da conta, percentual de
consumo de cada estudante e (3) Rateio com Pesos
Diferentes (R), dados pesos de consumo de cada estudante.
Criar programa em C para atender esta demanda, usando
switch-case e módulos e validar (emitir mensagem de ERRO)
em: tentativa de divisão por 0, consumo negativo, soma dos
pesos negativa ou 0.
EXERCÍCIO 04*/

#include <stdio.h>

void calcularDivisaoIgual(double valorTotal);

void calcularDivisaoProporcional(double valorTotal);

void calcularRateioPorPesos(double valorTotal);


int main() {
    char opcao;
    double valorTotal;

    printf("\nDivisao de Despesas\n");
        printf("(D) Divisao Igual Simples\n");
        printf("(P) Divisao Proporcional (%%)\n");
        printf("(R) Rateio com Pesos Diferentes\n");
        printf("(S) Sair\n");
        printf("------------------------------------------\n");
        printf("Escolha uma opcao: ");

        scanf("%c", &opcao);

        if (opcao == 'D' || opcao == 'P' || opcao == 'R') {
            printf("Digite o valor total da conta: R$ ");
            scanf("%lf", &valorTotal);
        }

        switch (opcao) {
                case 'D':
                    calcularDivisaoIgual(valorTotal);
                    break;
    
                case 'P':
                    calcularDivisaoProporcional(valorTotal);
                    break;
    
                case 'R':
                    calcularRateioPorPesos(valorTotal);
                    break;
    
                case 'S':
                    printf("\nSaindo do sistema.\n");
                    break;
    
                default:
                    printf("\nERRO: Opcao invalida! Tente novamente.\n");
                    break;
        }

    return 0;
}

void calcularDivisaoIgual(double valorTotal) {
    
    double valorPorPessoa = valorTotal / 4.0;
    
    printf("\n--- Resultado (Divisao Igual) ---\n");
    printf("Estudante 1 paga: R$ %.2f\n", valorPorPessoa);
    printf("Estudante 2 paga: R$ %.2f\n", valorPorPessoa);
    printf("Estudante 3 paga: R$ %.2f\n", valorPorPessoa);
    printf("Estudante 4 paga: R$ %.2f\n", valorPorPessoa);
}

void calcularDivisaoProporcional(double valorTotal) {
    double p1, p2, p3, p4;

    printf("Digite o percentual do Estudante 1 (ex: 25): ");
    scanf("%lf", &p1);
    printf("Digite o percentual do Estudante 2 (ex: 30): ");
    scanf("%lf", &p2);
    printf("Digite o percentual do Estudante 3 (ex: 15): ");
    scanf("%lf", &p3);
    printf("Digite o percentual do Estudante 4 (ex: 30): ");
    scanf("%lf", &p4);

    if (p1 < 0 || p2 < 0 || p3 < 0 || p4 < 0) {
        printf("\nERRO: O percentual de consumo nao pode ser negativo.\n");
        return;
    }

    double v1 = valorTotal * (p1 / 100.0);
    double v2 = valorTotal * (p2 / 100.0);
    double v3 = valorTotal * (p3 / 100.0);
    double v4 = valorTotal * (p4 / 100.0);

    printf("\nResultado\n");
    printf("Estudante 1 (%.1f) paga: R$ %.2f\n", p1, v1);
    printf("Estudante 2 (%.1f) paga: R$ %.2f\n", p2, v2);
    printf("Estudante 3 (%.1f) paga: R$ %.2f\n", p3, v3);
    printf("Estudante 4 (%.1f) paga: R$ %.2f\n", p4, v4);
    printf("Total distribuido: R$ %.2f\n", (v1+v2+v3+v4));
  
}

void calcularRateioPorPesos(double valorTotal) {
    double p1, p2, p3, p4, somaPesos;

    printf("Digite o peso do Estudante 1 (ex: 1): ");
    scanf("%lf", &p1);
    printf("Digite o peso do Estudante 2 (ex: 1.5): ");
    scanf("%lf", &p2);
    printf("Digite o peso do Estudante 3 (ex: 1): ");
    scanf("%lf", &p3);
    printf("Digite o peso do Estudante 4 (ex: 2): ");
    scanf("%lf", &p4);

    if (p1 < 0 || p2 < 0 || p3 < 0 || p4 < 0) {
        printf("\nERRO\n");
        return;
    }

    somaPesos = p1 + p2 + p3 + p4;

    if (somaPesos <= 0) {
        printf("\nERRO\n");
        return;
    }

    double valorPorPeso = valorTotal / somaPesos; 
    
    double v1 = valorPorPeso * p1;
    double v2 = valorPorPeso * p2;
    double v3 = valorPorPeso * p3;
    double v4 = valorPorPeso * p4;

    printf("\nResultado\n");
    printf("Estudante 1 (Peso %.2f) paga: R$ %.2f\n", p1, v1);
    printf("Estudante 2 (Peso %.2f) paga: R$ %.2f\n", p2, v2);
    printf("Estudante 3 (Peso %.2f) paga: R$ %.2f\n", p3, v3);
    printf("Estudante 4 (Peso %.2f) paga: R$ %.2f\n", p4, v4);
    printf("Total distribuido: R$ %.2f\n", (v1+v2+v3+v4));
}