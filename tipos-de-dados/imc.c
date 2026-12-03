#include <stdio.h>

int main () {
    // Brutus: quer perder o mínimo, logo busca o limite superior saudável (IMC = 25.0)
    float peso = 122.00;
    float altura = 1.84;

    float brutus = peso - (25.00 * altura * altura);

    // Olivia: quer ganhar o mínimo, logo busca o limite inferior saudável (IMC = 18.5)
    peso = 45.00;
    altura = 1.76;
    
    float olivia = (18.5 * altura * altura) - peso;

    printf("%.1f %.1f", brutus, olivia);

    return 0;
}