#include <stdio.h>

// Algoritmo de Euclides
int mdc(int a, int b) {
    int resto; 
    
    while(b != 0) {
        resto = a % b;
        a = b;
        b = resto;
    }
    
    return a;
}

int main() {
    int a, b, c, d;
    
    FILE *arq = fopen("case.txt", "r");
    
    fscanf(arq, "%d %d %d %d", &a, &b, &c, &d);
    
    int resultado = mdc(a, mdc(b, mdc(c, d)));
    
    printf("%d", resultado);
    
    fclose(arq);
    
    return 0;
}