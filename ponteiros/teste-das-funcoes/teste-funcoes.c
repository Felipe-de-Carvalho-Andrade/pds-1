#include <stdio.h>
#include "minhas-funcoes.h"

int main(void) {
    /* ---- teste da função soma1 ---- */
    int x;
    printf("\nDigite um valor inteiro: ");
    scanf("%d", &x);

    soma1(&x);
    printf("\nValor depois de chamar a função: %d", x);

    /* ---- teste da função troca ---- */
    float a, b;

    printf("\nDigite os valores para troca: ");
    scanf("%f %f", &a, &b);

    troca(&a, &b);

    printf("\nValores depois de chamar a função: %.4f %.4f", a, b);

    /* ---- teste da função ddd ---- */
    long long tel;

    printf("\nDigite o telefone: ");
    scanf("%lld", &tel);
    printf("\nDDD: %d\n", ddd(tel));

    return 0;
}