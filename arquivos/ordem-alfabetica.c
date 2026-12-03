#include <stdio.h>
#include <string.h>

#define MAX_TAM 100

void ordena(char nomes[MAX_TAM][MAX_TAM + 1], int n) {
    char temp[MAX_TAM + 1];

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (strcmp(nomes[j], nomes[j + 1]) > 0) {
                strcpy(temp, nomes[j]);
                strcpy(nomes[j], nomes[j + 1]);
                strcpy(nomes[j + 1], temp);
            }
        }
    }
}

int main() {
    int n = 0;
    char nomes[MAX_TAM][MAX_TAM + 1];

    FILE *arq = fopen("case.txt", "r");

    while (n < MAX_TAM && fgets(nomes[n], MAX_TAM + 1, arq) != NULL) {
        nomes[n][strcspn(nomes[n], "\n")] = '\0';
        n++;
    }

    fclose(arq);

    ordena(nomes, n);

    for (int i = 0; i < n; i++) 
        printf("%s\n", nomes[i]);

    return 0;
}