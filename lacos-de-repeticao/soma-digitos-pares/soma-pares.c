#include "soma-pares.h"

int soma_digitos_pares(unsigned int n) {
    int soma = 0;
    
    for (int i = 0; i < n; i++) {
        int digito = n % 10;
    
        if (digito % 2 == 0)
            soma += digito;
            
        n /= 10;
    }
    
    return soma;
}