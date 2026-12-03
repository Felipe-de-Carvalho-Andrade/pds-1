#include <stdio.h>

int main() {
    float saldo = 789.54;
    float taxa = 1.0056; // 100% + 0.56% 
    
    // Mes 1: rendimento
    saldo *= taxa;
    
    // Mes 2: deposito + rendimento
    saldo = (saldo + 303.20) * taxa;
    
    // Mes 3: saque + rendimento
    saldo = (saldo - 58.25) * taxa;
    
    printf("%.2f\n", saldo);
    
    return 0;
}