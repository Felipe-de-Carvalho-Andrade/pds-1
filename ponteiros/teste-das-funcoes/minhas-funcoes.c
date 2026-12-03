#include "minhas-funcoes.h"

void soma1(int *valor) {
    (*valor)++;
}

void troca(float *primeiro, float *segundo) {
    float temp = *primeiro;
    *primeiro = *segundo;
    *segundo = temp;
}

int ddd(long long telefone) {
    return telefone / 1000000000;
}