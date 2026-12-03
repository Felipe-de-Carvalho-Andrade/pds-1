#include <stdio.h>

int main() {
    int n, m;
    int i, j;

    scanf("%d", &n);
    scanf("%d", &m);

    int x[n][m];

    for (i = 0; i < n; i++) 
        for (j = 0; j < m; j++) 
            scanf("%d", &x[i][j]);

    // Limites da matriz
    int topo = 0, baixo = n - 1;
    int esquerda = 0, direita = m - 1;

    while (topo <= baixo && esquerda <= direita) {

        // Esquerda para direita (linha superior)
        for (j = esquerda; j <= direita; j++) 
            printf("%d ", x[topo][j]);
            
        topo++;

        // Cima para baixo (coluna direita)
        for (i = topo; i <= baixo; i++) 
            printf("%d ", x[i][direita]);
            
        direita--;

        // Direita para esquerda (linha inferior)
        if (topo <= baixo) {
            for (j = direita; j >= esquerda; j--) 
                printf("%d ", x[baixo][j]);

            baixo--;
        }

        // Baixo para cima (coluna esquerda)
        if (esquerda <= direita) {
            for (i = baixo; i >= topo; i--) 
                printf("%d ", x[i][esquerda]);
                
            esquerda++;
        }
    }

    printf("\n");

    return 0;
}
