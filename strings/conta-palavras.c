#include <stdio.h>

int main() {
    char texto[51] = {0};
    int qtd = 0, controlador;
    
    fgets(texto, 51, stdin);
    
    for(int i = 0; texto[i] != '\0'; i++)
        if(texto[i] == ' ') {
            controlador = 1;
        } else if (controlador) {
            qtd++;
            controlador = 0;
        }
    
    printf("%d\n", qtd);
    return 0;
}