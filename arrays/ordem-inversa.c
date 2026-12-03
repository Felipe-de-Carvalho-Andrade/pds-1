#include <stdio.h>

int main() {
    int N, i;
    
    scanf("%d", &N);
    
    int v[N];
    
    for (i = 0; i < N; i++)
        scanf("%d", &v[i]);
    
    printf("%d", v[N-1]);
    
    for (i = N-2; i >= 0; i--)
        printf(" %d", v[i]);
    
    return 0;
}