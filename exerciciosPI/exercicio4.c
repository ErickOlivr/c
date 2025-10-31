#include <stdio.h>

int main(){
    
    char nome[10] = "valdecir";
    float peso = 70.0, altura = 1.75;
    float imc = peso / (altura * altura);

    printf("Nome = %s\n Peso = %.2f\n altura = %2.f\n IMC = %.2f", nome, peso, altura, imc);

    return 0;
}