#include <stdio.h>

#define MAX 100

void lerArquivo(FILE *a, int M [][MAX], int linhas, int colunas) {
	for(int i = 0; i < linhas; i++) {
		for(int j = 0; j < colunas; j++) {
			fscanf(a, "%d", &M[i][j]);
		}
	}
}

void exibeMatriz(int M1[][MAX], int M2[][MAX], int linhas, int colunas) {
	printf("\n=== MATRIZ RESULTANTE ===\n");
	for(int i = 0; i < linhas; i++) {
		for(int j = 0; j < colunas; j++) {
			printf("%5d", M1[i][j] + M2[i][j]);
		}
		printf("\n");
	}
}

int main() {
	FILE *arq;

	arq = fopen("input.txt", "r");

	if(arq == NULL) {
		printf("Erro ao abrir o arquivo!\n");
		return -1;
	}

	int M1[MAX][MAX];
	int M2[MAX][MAX];
	int linhas, colunas;

	fscanf(arq, "%d %d", &linhas, &colunas);

	lerArquivo(arq, M1, linhas, colunas);
	lerArquivo(arq, M2, linhas, colunas);

	exibeMatriz(M1, M2, linhas, colunas);

	fclose(arq);

	return 0;
}
