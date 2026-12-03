#include <stdio.h>

int main() {
    double a, b, c;

    scanf("%lf %lf %lf", &a, &b, &c);

    if (a <= 0 || b <= 0 || c <= 0) {
        printf("Valores invalidos");
        return 0;
    }

    if ((a + b) > c && (a + c) > b && (b + c) > a) {
        if (a == b && b == c) 
            printf("Triangulo equilatero");
        else if (a == b || a == c || b == c) 
            printf("Triangulo isosceles");
        else 
            printf("Triangulo escaleno");
    } else {
        printf("Triangulo invalido");
    }

    return 0;
}