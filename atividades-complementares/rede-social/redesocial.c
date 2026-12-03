#include <stdio.h>
#include <stdlib.h>
#include "redesocial.h"

int M[NUM_PESSOAS][NUM_PESSOAS];

void inicializar_rede() {
    for (int i = 0; i < NUM_PESSOAS; i++) {
        for (int j = 0; j < NUM_PESSOAS; j++) {
            M[i][j] = 0;
        }
    }
}

void adicionar_amizade(int i, int j) {
    M[i][j] = 1;
    M[j][i] = 1;
}

float random_float() {
    return (float)rand() / RAND_MAX;
}

void popularRedeSocialAleatoriamente(float P) {
    for (int i = 0; i < NUM_PESSOAS; i++) {
        for (int j = i + 1; j < NUM_PESSOAS; j++) {
            float r = random_float();

            if (r < P) {
                adicionar_amizade(i, j);
            }
        }
    }
}


void imprimirRedeSocial() {
    printf("\n === MATRIZ DE ADJACÊNCIA - REDE SOCIAL ===\n\n");

    printf("    ");
    for (int j = 0; j < NUM_PESSOAS; j++) {
        printf("%4d", j);
    }
    printf("\n");

    for (int i = 0; i < NUM_PESSOAS; i++) {
        printf("%4d", i);

        for (int j = 0; j < NUM_PESSOAS; j++) {
            printf("%4d", M[i][j]);
        }

        printf("\n");
    }
}

int numAmigosEmComum(int v, int u) {
    int contador = 0;

    for (int i = 0; i < NUM_PESSOAS; i++) {
        if (M[v][i] == 1 && M[u][i] == 1) {
            printf("Pessoa %d\n", i);
            contador++;
        }
    }

    return contador;
}

float coeficienteAglomeracao(int v) {
    int cont = 0;
    int n = 0;

    // Contar o número de amigos de v
    for (int i = 0; i < NUM_PESSOAS; i++) {
        if (M[v][i] == 1) {
            n++;
        }
    }

    // Caso tenha 0 ou 1, não é possível verificar número de conexões dos amigos
    if (n < 2) 
        return 0.0f;

    // Contar as amizades entre os amigos de v
    for (int i = 0; i < NUM_PESSOAS; i++) {
        if (M[v][i] == 1) {
            for (int j = i + 1; j < NUM_PESSOAS; j++) {
                if (M[v][j] == 1 && M[i][j] == 1) {
                    cont++;
                }
            }
        }
    }

    return (float)cont / (n * (n - 1) / 2);
}