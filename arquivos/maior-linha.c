#include <stdio.h>
#include <string.h>

int main() {
    int tamanho = -1;
    int n;
    char atual[1000];
    char maior[1000] = "";

    FILE *arq = fopen("texto.txt", "r");

    while (fgets(atual, 1000, arq) != NULL) {
        n = strlen(atual);

        if (n > tamanho) {
            tamanho = n;
            strcpy(maior, atual);
        }
    }

    printf("%s%d\n", maior, tamanho);

    fclose(arq);

    return 0;
}
