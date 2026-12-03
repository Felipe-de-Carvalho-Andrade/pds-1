#include <stdio.h>
#include <math.h>

typedef struct ponto {
    double x;
    double y;
} ponto;

typedef struct retangulo {
    ponto topo;
    ponto base;
} retangulo;

int main() {
    retangulo retangulo;
    ponto p;

    scanf("%lf %lf", &retangulo.topo.x, &retangulo.topo.y);
    scanf("%lf %lf", &retangulo.base.x, &retangulo.base.y);

    while (retangulo.base.x <= retangulo.topo.x || retangulo.base.y >= retangulo.topo.y) {
        printf("Coordenada Invalida ");

        scanf("%lf %lf", &retangulo.base.x, &retangulo.base.y);
    }
    
    scanf("%lf %lf", &p.x, &p.y);
    
    int pertence = 0;
    
    if((p.x >= retangulo.topo.x) && (p.x <= retangulo.base.x)) 
        if((p.y >= retangulo.base.y) && (p.y <= retangulo.topo.y))
            pertence = 1;
    
    pertence ? printf("O ponto pertence ao retangulo") : printf("O ponto nao pertence ao retangulo");

    
    return 0;
}