#include <stdio.h>
#include <stdlib.h>

int ehPrimo(int x) {
    if (x < 2)
        return 0;

    for(int i = 2; i <= x/2; i++)
        if(x % i == 0)
            return 0;

    return 1;
}

int main() {
    char linha[100];

    int numero, soma = 0, somaPares = 0;
    int maior, menor;
    int qtdPares = 0, qtdPrimos = 0;
    int primeiro = 1;

    FILE *arq = fopen("case.txt", "r");

    while (fgets(linha, sizeof(linha), arq) != NULL) {
        numero = atoi(linha);

        if (primeiro) {
            maior = numero;
            menor = numero;
            primeiro = 0;
        } else {
            if (numero > maior)
                maior = numero;

            if (numero < menor)
                menor = numero;
        }

        soma += numero;

        if (numero % 2 == 0) {
            somaPares += numero;
            qtdPares++;
        }

        if (ehPrimo(numero))
            qtdPrimos++;
    }

    fclose(arq);

    printf("A soma é: %d\n", soma);
    printf("O maior número é: %d\n", maior);
    printf("O menor número é: %d\n", menor);

    if (qtdPares > 0)
        printf("A média dos pares é: %.2lf\n", (double)somaPares / qtdPares);
    else
        printf("A média dos pares é: 0.00\n");

    printf("O número de primos é: %d\n", qtdPrimos);

    return 0;
}