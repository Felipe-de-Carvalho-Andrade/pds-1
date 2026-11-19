#include <stdio.h>
#include <string.h>

#define MAX_TAM 100

int main() {
    int n;
    char linha[MAX_TAM];
    
    char *token;
    const char *tok = " \n";
    
    FILE *arq = fopen("texto.txt", "r");
    
    scanf("%d", &n);
    
    while(fgets(linha, sizeof(linha), arq) != NULL) {
        token = strtok(linha, tok);
        
        while(token != NULL) {
            if(strlen(token) >= n) 
                printf("%s\n", token);
                
            token = strtok(NULL, tok);
        }
    }
    
    fclose(arq);
    
    return 0;
}