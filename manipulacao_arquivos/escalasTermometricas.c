#include <stdio.h>

int main() {
    int inicio, fim, passo;
    int celsius, fahrenheit, kelvin;
    
    FILE *arq = fopen("case.txt", "r");
    
    fscanf(arq, "%d", &inicio);
    fscanf(arq, "%d", &fim);
    fscanf(arq, "%d", &passo);
    
    for(celsius = inicio; celsius <= fim; celsius += passo) {
        fahrenheit = celsius * 9 / 5 + 32;
        kelvin = celsius + 273;
        
        printf("%d %d %d\n", celsius, fahrenheit, kelvin);
    }
    
    fclose(arq);
    
    return 0;
}