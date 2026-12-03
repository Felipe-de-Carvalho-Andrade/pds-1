#include <stdio.h>

#define TAM 5

typedef struct Atleta {
    char nome[16];
    char esporte[16];
    int idade;
    double altura;
} Atleta;

void bubbleSort(Atleta *atletas);

int main() {
    Atleta atletas[TAM];
    
    int i;

    for (i = 0; i < TAM; i++) 
        scanf("%15s %15s %d %lf", atletas[i].nome, atletas[i].esporte, &atletas[i].idade, &atletas[i].altura);

    bubbleSort(atletas);
    
    for (i = 0; i < TAM; i++)
        printf("%d- %s\n", i + 1, atletas[i].nome);
    
    return 0;
}

// Ordenação em ordem decrescente de idade
void bubbleSort(Atleta *atletas) {
    Atleta tmp;
    int i, j;

    for (i = 0; i < TAM - 1; i++) {
        int trocou = 0;

        for (j = 0; j < TAM - i - 1; j++) {
            if (atletas[j].idade < atletas[j + 1].idade) {
                tmp = atletas[j];
                atletas[j] = atletas[j + 1];
                atletas[j + 1] = tmp;

                trocou = 1;
            }
        }
        
        // Apenas para economizar processamento
        if (trocou == 0)
            break;
    }
}