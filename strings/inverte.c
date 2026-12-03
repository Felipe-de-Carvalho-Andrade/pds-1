#include <stdio.h>
#include <string.h>

int main() {
    char string[51] = {0};
    
    fgets(string, 51, stdin);
    
    int tam = strlen(string);

    if (string[tam - 1] == '\n') {
        string[tam - 1] = '\0';
        tam--;
    }
    
    for (int i = 0; i < tam / 2; i++) {
        char temp = string[i];
        string[i] = string[tam - i - 1];
        string[tam - i - 1] = temp;
    }
    
    printf("%s\n", string);
    
    return 0;
}
