#include <stdio.h>

int main() {
    int numero;
    int maior, menor, div3 = 0;

    for (int i = 0; i < 5; i++) {
        scanf("%d", &numero);

        if (i == 0) {
            maior = numero;
            menor = numero;
        } else {
            if (numero > maior)
                maior = numero;

            if (numero < menor)
                menor = numero;
        }

        if (numero % 3 == 0)
            div3++;
    }

    printf("Maior: %d\n", maior);
    printf("Menor: %d\n", menor);
    printf("Quantidade de divisiveis por 3: %d\n", div3);

    return 0;
}
