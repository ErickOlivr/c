/*Escrever programa para ler as três notas de
um aluno, calcular a média deste (média
ponderada: primeira nota com peso 1,
segunda nota com peso 2 e terceira nota com
peso 3) e determinar a situação do aluno:
APROVADO – se média igual ou superior a 7;
EM RECUPERAÇÃO – se não aprovado e com
média igual ou superior a 5; REPROVADO –
quando média inferior a 5.*/

#include <stdio.h>

int main(){
    float nota1,nota2,nota3;

    printf("insira as 3 notas :\n");
    scanf("%f",&nota1);
    scanf("%f",&nota2);
    scanf("%f",&nota3);

    float mediaPonderada = (nota1*1 + nota2*2 + nota3*3) / (1+2+3);
    printf("%.2f\n", mediaPonderada);
    if(mediaPonderada >= 7.0){
        printf("Aprovado");
    }else if(mediaPonderada >=5.0){
        printf("Recuperação");
    }else
        printf("Reprovado");

    return 0;
}