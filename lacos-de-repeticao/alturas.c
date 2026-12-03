#include <stdio.h>

int main() {
    int altura, maior, menor;
    
    for (int i = 0; i < 15; i++) {
        scanf("%d", &altura);
        
        if (i == 1) {
            maior = altura;
            menor = altura;
        } else {
            if (maior < altura)
                maior = altura;
            if (menor > altura)
                menor = altura;
        }
    }
    
    printf("Maior: %d\n", maior);
    printf("Menor: %d\n", menor);
    
    return 0;
}