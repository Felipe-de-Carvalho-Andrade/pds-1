#include <stdio.h>

int main() {
    double valor, preco_final;
    char estado;

    scanf("%lf %c", &valor, &estado);

    switch (estado) {
        case 'G':
            preco_final = valor + (valor * 0.07);
            printf("O valor em MG seria de R$%.2f", preco_final);
            break;

        case 'P':
            preco_final = valor + (valor * 0.12);
            printf("O valor em SP seria de R$%.2f", preco_final);
            break;

        case 'J':
            preco_final = valor + (valor * 0.15);
            printf("O valor em RJ seria de R$%.2f", preco_final);
            break;

        case 'S':
            preco_final = valor + (valor * 0.08);
            printf("O valor em MS seria de R$%.2f", preco_final);
            break;

        default:
            printf("Estado invalido");
    }

    return 0;
}
