#include <stdio.h>

void main() {
    float a = 3.14159, b = 2.71828;

    a = a + b; // Guarda a soma das variáveis
    b = a - b; // b recebe o valor de pi (3.14159)
    a = a - b; // a recebe o valor de euler (2.71828)

    printf("\nPi = %f", b);
    printf("\nEuler = %f", a);
}