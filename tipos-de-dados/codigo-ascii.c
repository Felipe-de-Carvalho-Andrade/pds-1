#include <stdio.h>

int main () {
    char disciplina[] =  "PDS-1";
    
    for (int i = 0; disciplina[i] != '\0'; i++) 
        printf("%d%s", disciplina[i], (disciplina[i + 1] != '\0') ? " " : "");
    printf("\n");
    
    return 0;
}