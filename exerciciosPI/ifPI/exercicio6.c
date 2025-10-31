#include <stdio.h>

int main() {
    int gatosCapturados;
    int gatosParaExperiente;
    int gatosParaRecemFormado;

    printf("Numero de gatos capturados: ");
    scanf("%d", &gatosCapturados);

    if(gatosCapturados <= 4){
        printf("Não tem gatos para o auxiliar.\n");
    }
    else{
        gatosParaExperiente = gatosCapturados / 4;

        gatosParaRecemFormado = gatosCapturados % 4;
    }

    printf("Cada um dos veterinarios fica com = %d\n", gatosParaExperiente);
    printf("Gatos para o recem-formado = %d\n", gatosParaRecemFormado);

    return 0;
}