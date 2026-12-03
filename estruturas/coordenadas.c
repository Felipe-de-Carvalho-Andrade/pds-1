#include <stdio.h>
#include <math.h>

typedef struct Ponto {
    double x;
    double y;
} Ponto;

int main() {
    Ponto p1;
    Ponto p2;

    // Leitura dos pontos
    scanf("%lf %lf %lf %lf", &p1.x, &p1.y, &p2.x, &p2.y);

    // Calculo da distancia
    double dist = sqrt(pow(p2.x - p1.x, 2) + pow(p2.y - p1.y, 2));

    printf("%.2lf\n", dist);

    return 0;
}