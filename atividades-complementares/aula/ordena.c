#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 10

int randInt(int min, int max) {
	return min + rand() % ((max + 1) - min);
}

int existe(int cheques[], int x, int i) {
	for(int j = 0; j < i; j++)
		if(cheques[j] == x)
			return 0;
	return 1;
}

void ordena(int v[]) {
	for (int i = 0; i < TAM; i++) {
		for (int j = 0; j < (TAM - 1 - i); j++) {
			if (v[j] > v[j+1]) {
				int temp = v[j];
				v[j] = v[j+1];
				v[j+1] = temp;
			}
		}
	}
}


void main() {
	int cheques[TAM];
	int i;

	srand(time(NULL));

	cheques[0] = randInt(1, 10);

	for (i = 1; i <  TAM; i++) {
		int tentativa = randInt(1, 10);

		if(!(existe(cheques, tentativa, i)))
			i--;
		else
			cheques[i] = tentativa;
	}

	ordena(cheques);

	for (i = 0; i < TAM; i++)
		printf("%d ", cheques[i]);
	printf("\n");
}
