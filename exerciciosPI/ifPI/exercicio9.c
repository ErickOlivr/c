#include <stdio.h>

int main() {
    int Cv, Ce, Cs, Fv, Fe, Fs;
    int pontosC, pontosF;

    scanf("%d %d %d %d %d %d", &Cv, &Ce, &Cs, &Fv, &Fe, &Fs);
    pontosC = (Cv * 3) + (Ce * 1);
    pontosF = (Fv * 3) + (Fe * 1);

    if (pontosC > pontosF) {
        printf("C\n");
    } 
    else if (pontosF > pontosC) {
        printf("F\n");
    }
    else { 
        
        if (Cs > Fs) {
            printf("C\n");
        } 
        else if (Fs > Cs) {
            printf("F\n");
        } 
        else {
            
            printf("=\n");
        }
    }

    return 0;
}