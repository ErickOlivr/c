#include <stdio.h>

int main(){

    int celcius = 25;
    float fahrenheit = ((9.0/5.0) * celcius) + 32;
    float kelvin = celcius + 273.15;

    printf("Celcius =  %d\n Fahrenheit = %2.f\n Kelvin = %.2f", celcius, fahrenheit, kelvin);

    return 0;
}