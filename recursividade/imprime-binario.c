#include <stdio.h>

void imprimeBinario(int n) {
    if(n == 1 || n == 0) {
        printf("%d", n);
        return;
    } 
    
    imprimeBinario(n / 2);
    
    printf("%d", n % 2);
}