#include <stdio.h>
#include <string.h>

int main() {
    int idade;
    int maior = -1, menor = 10000000;
    char nome[51];
    char velho[51], novo[51];

    FILE *arq = fopen("case.txt", "r");

    while (fgets(nome, sizeof(nome), arq) != NULL) {
        fscanf(arq, "%d", &idade);

        if (idade > maior) {
            maior = idade;
            strcpy(velho, nome);
        }

        if (idade < menor) {
            menor = idade;
            strcpy(novo, nome);
        }
    }

    printf("%s%s", novo, velho);

    fclose(arq);

    return 0;
}
