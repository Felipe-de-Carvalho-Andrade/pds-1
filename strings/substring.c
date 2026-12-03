#include <stdio.h>
#include <string.h>

int main() {
    char a[50] = {0};
    char b[50] = {0};
    
    fgets(a, 50, stdin);
    fgets(b, 50, stdin);
    
    int tamA = strlen(a);
    int tamB = strlen(b);
    int ehSubstring = 0;
    
    if (a[tamA - 1] == '\n') {
        a[tamA - 1] = '\0';
        tamA--;
    }
    
    if (b[tamB - 1] == '\n') {
        b[tamB - 1] = '\0';
        tamB--;
    }
    
    for (int i = 0; i <= tamA - tamB; i++) {
        int igual = 1;
        
        for (int j = 0; j < tamB; j++) {
            if (a[i + j] != b[j]) {
                igual = 0;
                break;
            }
        }
        
        if (igual) {
            ehSubstring = 1;
            break;
        }
    }
    
    if (ehSubstring)
        printf("E substring");
    else
        printf("Nao e substring");
    
    return 0;
}
