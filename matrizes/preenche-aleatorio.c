#include <stdlib.h>

void preencherpseudoaleatoriamente(int seed, int min, int max, int n, int m, int v[n][m]) {
    srand(seed);

    for (int i = 0; i < n; i++) 
        for (int j = 0; j < m; j++) 
            v[i][j] = min + (rand() % (max - min));
}