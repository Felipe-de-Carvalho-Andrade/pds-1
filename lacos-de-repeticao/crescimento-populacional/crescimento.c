#include "crescimento.h"

int populacao(unsigned long qtdA, double taxaA, unsigned long qtdB, double taxaB) {
    int anos = 0;
    
    taxaA /= 100.00;
    taxaB /= 100.00;
    
    do {
        qtdA += (qtdA * taxaA);
        qtdB += (qtdB * taxaB);
        
        anos++;
    } while (qtdA < qtdB);
    
    return anos;
}