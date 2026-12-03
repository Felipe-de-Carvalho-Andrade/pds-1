#include "fatorial.h"

unsigned long long fatorial(int n) {
    unsigned long long resultado = 1;

    for (int i = 2; i <= n; i++) 
        resultado *= i;

    return resultado;
}
