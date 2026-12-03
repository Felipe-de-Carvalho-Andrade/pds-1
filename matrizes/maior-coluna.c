#include <stdio.h>

int main() {
    int n, m;
    int i, j;

    scanf("%d", &n);
    scanf("%d", &m);

    int matriz[n][m];
    int maior, j_maior = 0;

    for(i = 0; i < n; i++) 
        for(j = 0; j < m; j++) 
            scanf("%d", &matriz[i][j]);


    maior = matriz[0][0];

    for(j = 0; j < m; j++) {
        for(i = 0; i < n; i++) {
            if(matriz[i][j] > maior) {
                maior = matriz[i][j];
                j_maior = j;
            }
        }
    }

    printf("%d\n", j_maior);

    return 0;
}