#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 100

void lerDimensoes(int *m, int *n, int *k);
void preencherMatriz(int matriz[MAX][MAX], int aux[MAX][MAX], int m, int n, int k);
void exibirMatriz(int matriz[MAX][MAX], int m, int n);
void verificarSequencias(int matriz[MAX][MAX], int aux[MAX][MAX], int m, int n);
void colocaZero(int matriz[MAX][MAX], int aux[MAX][MAX], int m, int n);
 
int main(void) {
    int matriz[MAX][MAX];
    int aux[MAX][MAX];

    int m, n, k;

    srand(time(NULL));

    lerDimensoes(&m, &n, &k);
    preencherMatriz(matriz, aux, m, n, k);

    printf("\n=== MATRIZ ORIGINAL ===:\n");
    exibirMatriz(matriz, m, n);

    verificarSequencias(matriz, aux, m, n);
    colocaZero(matriz, aux, m, n);

    printf("\n=== MATRIZ APÓS ZERAR SEQUENCIAS ===:\n");
    exibirMatriz(matriz, m, n);

    return 0;
}

void lerDimensoes(int *m, int *n, int *k) {
    do {
        printf("Digite o numero de linhas (1 a %d): ", MAX);
        scanf("%d", m);

        if (*m < 1 || *m > MAX)
            printf("Valor invalido! Tente novamente.\n");

    } while (*m < 1 || *m > MAX);

    do {
        printf("Digite o numero de colunas (1 a %d): ", MAX);
        scanf("%d", n);

        if (*n < 1 || *n > MAX)
            printf("Valor invalido! Tente novamente.\n");

    } while (*n < 1 || *n > MAX);

    do {
        printf("Digite o valor de k (maior ou igual a 1): ");
        scanf("%d", k);

        if (*k < 1) 
            printf("Valor invalido! k deve ser positivo.\n");

    } while (*k < 1);
}

void preencherMatriz(int matriz[MAX][MAX], int aux[MAX][MAX], int m, int n, int k) {
    int i, j;

    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            matriz[i][j] = rand() % k + 1;
        }
    }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            aux[i][j] = 0;
        }
    }
}

void exibirMatriz(int matriz[MAX][MAX], int m, int n) {
    int i, j;

    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("%4d", matriz[i][j]);
        }
        printf("\n");
    }
}

void verificarSequencias(int matriz[MAX][MAX], int aux[MAX][MAX], int m, int n) {
    int i, j;
    int inicio, cont;

    for(i = 0; i < m; i++) {
        inicio = 0;
        cont = 1;

        // Percorre horizontalmente
        for(j = 1; j < n; j++) {  
            if(matriz[i][j] == matriz[i][j-1]) { 
                cont++;                               
            } else {
                if(cont >= 3) {
                    for(int p = inicio; p < j; p++) {
                        aux[i][p] = 1;
                    }
                }

                inicio = j;
                cont = 1;
            }

            // Verifica final da linha 
            if(cont >= 3) {
                for(int p = inicio; p < j; p++) {
                    aux[i][p] = 1;
                }
            }
        }
    }

    
    // Verifica verticalmente
    for (int j = 0; j < n; j++) {
        inicio = 0;
        cont = 1;

        for (int i = 1; i < m; i++) {
            if (matriz[i][j] == matriz[i - 1][j]) {
                cont++;
            } else {
                if (cont >= 3) {
                    for (int p = inicio; p < i; p++) {
                        aux[p][j] = 1;
                    }
                }

                inicio = i;
                cont = 1;
            }
        }

        // Verifica final da coluna
        if (cont >= 3) {
            for (int p = inicio; p < m; p++) {
                aux[p][j] = 1;
            }
        }
    }
}

void colocaZero(int matriz[MAX][MAX], int aux[MAX][MAX], int m, int n) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (aux[i][j] == 1) {
                matriz[i][j] = 0;
            }
        }
    }
}