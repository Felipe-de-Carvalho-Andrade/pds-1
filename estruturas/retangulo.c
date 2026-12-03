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

    scanf("%lf %lf", &retangulo.topo.x, &retangulo.topo.y);
    scanf("%lf %lf", &retangulo.base.x, &retangulo.base.y);

    while (retangulo.base.x <= retangulo.topo.x || retangulo.base.y >= retangulo.topo.y) {
        printf("Coordenada Invalida ");

        scanf("%lf %lf", &retangulo.base.x, &retangulo.base.y);
    }
    
    // Dimensoes do Retangulo
    double largura, altura;
        
    largura = retangulo.base.x - retangulo.topo.x;
    altura = retangulo.topo.y - retangulo.base.y;
    
    
    // Propriedades do Retangulo
    double area, perimetro, diagonal;
    
    area = largura * altura;
    perimetro = (2 * largura) + (2 * altura);
    diagonal = sqrt(pow(largura, 2) + pow(altura, 2));
    
    printf("Area = %.2lf ", area);
    printf("Perimetro = %.2lf ", perimetro);
    printf("Diagonal = %.2lf", diagonal);
    
    return 0;
}