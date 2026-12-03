#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_PRODUTOS 200
#define MAX_CLIENTES 50
#define PRECO_MINIMO 5.00
#define PRECO_MAXIMO 100.00

int geraNumero(int max) {
    return 1 + (rand() % max);
}

double geraPreco() {
    return PRECO_MINIMO + ((double)rand() / RAND_MAX) * (PRECO_MAXIMO - PRECO_MINIMO);
}

void preencherPrecos(float precos[], int num_produtos) {
    for (int i = 0; i < num_produtos; i++) {
        precos[i] = (float)geraPreco();
    }
}

void preencherCompras(int compras[], int num_clientes, int num_produtos) {
    for (int i = 0; i < num_clientes; i++) {
        compras[i] = geraNumero(num_produtos);
    }
}

void exibirRelatorioVendas(float precos[], int compras[], int num_clientes) {
    float total_vendas = 0.0f;

    printf("-------------------------\n");
    printf("Cliente\tProduto\tValor (R$)\n");
    printf("-------------------------\n");

    for (int i = 0; i < num_clientes; i++) {
        int id_produto = compras[i];
        float valor = precos[id_produto - 1];

        printf("%3d\t%3d\t%7.2f\n", i + 1, id_produto, valor);

        total_vendas += valor;
    }

    printf("-------------------------\n");
    printf("TOTAL DE VENDAS:\t%7.2f\n", total_vendas);
}

int main() {
    float precos[MAX_PRODUTOS];
    int compras[MAX_CLIENTES];
    int num_produtos, num_clientes;

    srand((unsigned)time(NULL));

    num_produtos = geraNumero(MAX_PRODUTOS);
    num_clientes = geraNumero(MAX_CLIENTES);

    printf("Simulacao para:\n%d produtos\n%d clientes\n\n", num_produtos, num_clientes);

    preencherPrecos(precos, num_produtos);
    preencherCompras(compras, num_clientes, num_produtos);
    exibirRelatorioVendas(precos, compras, num_clientes);

    return 0;
}