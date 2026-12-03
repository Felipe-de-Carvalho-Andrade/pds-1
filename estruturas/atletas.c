#include <stdio.h>

#define TAM 5

typedef struct Atleta {
    char nome[16];
    char esporte[16];
    int idade;
    double altura;
} Atleta;

int main() {
    Atleta atletas[TAM];

    int velho = 0;
    int alto = 0;

    for (int i = 0; i < TAM; i++) {
        scanf("%15s %15s %d %lf", atletas[i].nome, atletas[i].esporte, &atletas[i].idade, &atletas[i].altura);

        if (atletas[velho].idade < atletas[i].idade) 
            velho = i;

        if (atletas[alto].altura < atletas[i].altura) 
            alto = i;
    }

    printf("Mais alto: %s\n", atletas[alto].nome);
    printf("Mais velho: %s\n", atletas[velho].nome);

    return 0;
}