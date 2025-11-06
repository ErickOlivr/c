/*
O gestor da frota da empresa “BusTour” recebe três dados
das viagens: (1) pode ser distância (km), litros consumidos,
ou valor gasto e (2) pode ser litros consumidos, preço do
combustível, ou distância e (3) tipo de cálculo, através de
menu com 4 opções: (C) custo da viagem - litros consumidos
× preço por litro; (M) consumo médio - distância percorrida ÷
litros consumidos (A) autonomia estimada (quantos km ainda
podem ser percorridos) litros no tanque × consumo médio do
veículo (Q) custo por quilômetro - custo total da viagem ÷
distância percorrida. Criar programa em C para atender esta
demanda, usando switch-case e módulos.
*/
#include <stdio.h>

double calcularCustoViagem(double litros, double preco);
double calcularConsumoMedio(double distancia, double litros);
double calcularAutonomiaEstimada(double kmBase, double litrosBase, double litros);
double calcularCustoPorKm(double km, double litrosConsumidos, double precoPorLitro);

int main() {

    char opcao;
    double distancia, litrosCons, precoLitro, litrosTanque, resultado;

    printf("\n--- Gestor de Frota: BusTour ---\n");
        printf("(C) Custo da Viagem\n");
        printf("(M) Consumo Medio (km/L)\n");
        printf("(A) Autonomia Estimada\n");
        printf("(Q) Custo por Quilometro (R$/km)\n");
        printf("(S) Sair\n");
        printf("----------------------------------\n");
        printf("Escolha uma opcao: ");

        scanf(" %c", &opcao);

    switch (opcao) {
        case 'C':
            printf("Digite os litros consumidos: ");
            scanf("%lf", &litrosCons);
            printf("Digite o preco por litro (R$): ");
            scanf("%lf", &precoLitro);
            
            resultado = calcularCustoViagem(litrosCons, precoLitro);
            printf("\n>> O Custo total da viagem foi: R$ %.2f\n", resultado);
            break;

        case 'M':
        
            printf("Digite a distancia percorrida (km): ");
            scanf("%lf", &distancia);
            printf("Digite os litros consumidos: ");
            scanf("%lf", &litrosCons);

            resultado = calcularConsumoMedio(distancia, litrosCons);
            if (resultado == 0) {
                printf("\nErro: Nao e possivel calcular com 0 litros.\n");
            } else {
                printf("\n>> O Consumo Medio foi: %.2f km/L\n", resultado);
            }
            break;

        case 'A':
            
            printf("Para calcular a autonomia, precisamos do consumo medio de referencia \n");
            printf("Digite a distancia base (km): ");
            scanf("%lf", &distancia);
            printf("Digite os litros consumidos nessa distancia: ");
            scanf("%lf", &litrosCons);
            printf("Digite quantos litros ha no tanque agora: ");
            scanf("%lf", &litrosTanque);

            resultado = calcularAutonomiaEstimada(distancia, litrosCons, litrosTanque);
            if (resultado == 0) {
                 printf("\nErro: Nao e possivel calcular com 0 litros de consumo base.\n");
            } else {
                printf("\n>> A Autonomia Estimada e: %.2f km\n", resultado);
            }
            break;

        case 'Q':
    
            printf("Para calcular o custo/km, precisamos dos dados da viagem\n");
            printf("Digite a distancia percorrida (km): ");
            scanf("%lf", &distancia);
            printf("Digite os litros consumidos: ");
            scanf("%lf", &litrosCons);
            printf("Digite o preco por litro (R$): ");
            scanf("%lf", &precoLitro);

            resultado = calcularCustoPorKm(distancia, litrosCons, precoLitro);
            if (resultado == 0) {
                printf("\nErro: Nao e possivel calcular com 0 km.\n");
            } else {
                printf("\n>> O Custo por Quilometro e: R$ %.2f por km\n", resultado);
            }
            break;

        case 'S':
            printf("\nSaindo do sistema.\n");
            break;

        default:
            printf("\nOpcao invalida!\n");
            break;
    }

    return 0;
}

double calcularCustoViagem(double litrosConsumidos,double precoPorLitro){
    return litrosConsumidos * precoPorLitro;
}

double calcularConsumoMedio(double km, double litrosConsumidos){
    if(litrosConsumidos == 0){
        return 0;
    }
    return km/litrosConsumidos;
}

double calcularAutonomiaEstimada(double kmBase, double litrosBase, double litrosNoTanque){
    double consumoMedio = calcularConsumoMedio(kmBase,litrosBase);

    if(consumoMedio == 0){
        return 0;
    }
    return litrosNoTanque * consumoMedio;
}

double calcularCustoPorKm(double km, double litrosConsumidos, double precoPorLitro){
    if(km == 0){
        return 0;
    }
    double custoTotal = calcularCustoViagem(litrosConsumidos, precoPorLitro);
    return custoTotal / km;
}