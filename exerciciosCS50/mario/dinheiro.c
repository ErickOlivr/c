#include <stdio.h>
#include <math.h>

int calcular_moedas(int *centavosFunc, int valorMoeda);

int main(){
    double troco;
    int result;

    do{
        printf("Insira o troco: ");
        result = scanf("%lf",&troco);
        if(result == 1)
        {
            if(troco>=0.0){
                break;
            }
        }else{
            printf("entrada invalida\n");
            int c;
            while ((c = getchar())!='\n' && c!=EOF);   
        }
    }while(1);

    int centavos = round(troco * 100);

    int quant25 = calcular_moedas(&centavos,25);
    int quant10 = calcular_moedas(&centavos,10);
    int quant5 = calcular_moedas(&centavos,5);
    int quant1 = calcular_moedas(&centavos,1);

    printf("MOEDAS DE 25: %d\n",quant25);
    printf("MOEDAS DE 10: %d\n",quant10);
    printf("MOEDAS DE 5: %d\n",quant5);
    printf("MOEDAS DE 1: %d\n",quant1);

    return 0;
}

int calcular_moedas(int *centavosFunc,int valorMoeda){
    int quantidade = *centavosFunc / valorMoeda;

    *centavosFunc = *centavosFunc % valorMoeda;

    return quantidade;
}