/*IMC*/

#include <stdio.h>

int main(){
    float massa, altura, imc;

    printf("informe sua massa: ");
    scanf("%f", &massa);

    printf("informe sua altura");
    scanf("%f", &altura);

    imc = massa / (altura * altura);

    printf("%.2f\n", imc);

    if (imc > 40.0)
    {
        printf("Obesidade Grau III");
    }else if(imc >= 35.0 && imc <= 39.9){
        printf("Obesidade Grau II");
    }else if(imc >= 30.0 && imc <=34.9){
        printf("Obesidade Grau I");
    }else if(imc >= 25.0 && imc <=29.9){
        printf("Sobrepeso");
    }else if(imc >= 18.5 && imc <=24.9){
        printf("Saudavel");
    }else{
        printf("Magreza");
    }
    

    return 0;
}