#include <stdio.h>

int main() {
    char disciplina[] = "PDS-1";
    
    int soma = 0, produto = 1;
    
    for(int i = 0; disciplina[i] != '\0'; i++) {
        soma += (int) disciplina[i];
        produto *= (int) disciplina[i];
    }
    printf("%d %d\n", soma, produto);
    
    return 0;
}