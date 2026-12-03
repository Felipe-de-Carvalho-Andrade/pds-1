#include <stdio.h>

void par_ou_impar(int x) {
    if (x <= 0) 
        printf("ERRO: numero invalido.");
    else if (x % 2 == 0) 
        printf("%d e par.", x);
    else 
        printf("%d e impar.", x);
}