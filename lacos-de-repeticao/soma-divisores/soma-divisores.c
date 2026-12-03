#include "soma-divisores.h"

unsigned int soma_divisores(unsigned int n) {
    unsigned int soma = n;
    
    for (int i = 1; i <= (n / 2); i++)
        if (n % i == 0)
            soma += i;
    
    return soma;
}