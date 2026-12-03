#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct {
    int x;
    int y;
} Ponto;

void geraCoordenada(Ponto *p) {
    p->x = rand() % 100;
    p->y = rand() % 100;
}

int main(void) {
    srand(time(NULL));

    Ponto p;
    geraCoordenada(&p);

    printf("Coordenadas: (%d, %d)\n", p.x, p.y);

    return 0;
}
