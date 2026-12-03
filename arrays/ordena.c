#include <stdio.h>

// Criei a assinatura dos procedimentos para melhor organizacao
void troca(int *x1, int *x2);
void ordena(int arr[], int n);

int main() {
    int N;
    
    scanf("%d", &N);
    
    int v[N];
    
    for (int i = 0; i < N; i++)
        scanf("%d", &v[i]);
        
    ordena(v, N);
    
    printf("%d", v[0]);
    for (int i = 1; i < N; i++)
        printf(" %d", v[i]);
    
    return 0;
}

// Procedimento que troca os valores de posicao
void troca(int *x1, int *x2) {
    int temp = *x1;
    *x1 = *x2;
    *x2 = temp;
}

// Criacao do algoritmo de ordenacao (Bubble Sort)
void ordena(int v[], int n) {
    for (int i = 0; i < n; i++) 
        for (int j = 0; j < (n - 1 - i); j++)
            if (v[j] < v[j + 1])
                troca(&v[j], &v[j+1]);
}