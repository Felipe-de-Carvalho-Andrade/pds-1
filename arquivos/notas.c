#include <stdio.h>

int main() {
    char linha[100];
    char nome[50];

    int n1, n2, n3, n4;
    double media;

    FILE *arq = fopen("notas.txt", "r");

    while (fgets(linha, sizeof(linha), arq) != NULL) {
        sscanf(linha, "%49s %d %d %d %d", nome, &n1, &n2, &n3, &n4);

        media = (double)(n1 + n2 + n3 + n4) / 4.0;

        if (media >= 60) 
            printf("Nome: %s - Média: %.2lf\n", nome, media);
    }

    fclose(arq);

    return 0;
}
