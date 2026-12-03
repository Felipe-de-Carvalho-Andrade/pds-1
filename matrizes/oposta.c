#include <stdio.h>

int main() {
    int n, m;
    int i, j;
    
    scanf("%d", &n);
    scanf("%d", &m);
    
    int x;
    
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            scanf("%d", &x);
            
            x *= -1;
            
            if (j > 0) 
                printf(" ");
            
            printf("%d", x);
        }
        
        printf("\n");
    }
    
    return 0;
}