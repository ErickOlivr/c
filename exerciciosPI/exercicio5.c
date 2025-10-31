#include <stdio.h>

int main(){
    
    float salario = 3500.0;
    const float percentINSS = 11.0, impRenda = 7.5;
    
    float descINSS = salario * (percentINSS/100);
    float descIR = salario * (impRenda / 100);
    float salarioLiquido = salario - descINSS - descIR;

    printf("Salario bruto = %.2f\nDesconto do INSS = %.2f\nDesconto Imposto de Renda = %.2f\nSalario Liquido = %.2f", salario, descINSS, descIR, salarioLiquido);

    return 0;
}