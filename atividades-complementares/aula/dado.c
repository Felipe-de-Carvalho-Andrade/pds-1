
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define LINHAS 6
#define COLUNAS 6
#define LANCAMENTOS 36000
#define TAM_SOMAS 13

void zeraMatriz(int M[LINHAS][COLUNAS]) {
    for (int i = 0; i < LINHAS; i++)
        for (int j = 0; j < COLUNAS; j++)
            M[i][j] = 0;
}

void zeraVetor(int v[], int tamanho) {
    for (int i = 0; i < tamanho; i++)
        v[i] = 0;
}

int lancaDado(void) {
    return 1 + (rand() % 6);
}

int maior(int v[], int tamanho) {
    int i_maior = 0;

    for (int i = 1; i < tamanho; i++) 
        if (v[i] > v[i_maior])
            i_maior = i;

    return i_maior;
}

void imprimeMatriz(int M[LINHAS][COLUNAS]) {
    int i, j;
    printf("\nFrequencia das combinacoes:\n");
    printf("     ");

    for (j = 0; j < COLUNAS; j++)
        printf("%6d", j + 1);

    printf("\n");

    for (i = 0; i < LINHAS; i++) {
        printf("%3d: ", i + 1);

        for (j = 0; j < COLUNAS; j++)
            printf("%6d", M[i][j]);

        printf("\n");
    }
}

void imprimeSomas(int v[], int tamanho) {
    printf("\nFrequencia das somas:\n");

    for (int i = 2; i < tamanho; i++) {
        double porcentagem = (double)v[i] / LANCAMENTOS * 100.0;

        printf("Soma %2d: %5d vezes (%.2f%%)\n", i, v[i], porcentagem);
    }
}

int main(void) {
    srand((unsigned)time(NULL));

    int matriz[LINHAS][COLUNAS];
    int soma[TAM_SOMAS];

    zeraMatriz(matriz);
    zeraVetor(soma, TAM_SOMAS);

    for (int i = 0; i < LANCAMENTOS; i++) {
        int d1 = lancaDado();
        int d2 = lancaDado();

        matriz[d1 - 1][d2 - 1]++;
        soma[d1 + d2]++;
    }

    imprimeMatriz(matriz);
    imprimeSomas(soma, TAM_SOMAS);

    int indiceMaior = maior(soma + 2, 11);
    int somaMaisFrequente = indiceMaior + 2;

    printf("\nSoma mais frequente: %d\n", somaMaisFrequente);
    printf("Frequencia: %d vezes\n", soma[somaMaisFrequente]);

    return 0;
}
