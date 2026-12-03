#include <stdio.h>

int main() {
    int n1, i;
    
    scanf("%d", &n1);
    
    int aeds[n1];
    
    for (i = 0; i < n1; i++)
        scanf("%d", &aeds[i]);
    
    int n2;
    
    scanf("%d", &n2);
    
    int calc[n2];
    
    for (i = 0; i < n2; i++)
        scanf("%d", &calc[i]);
    
    for (i = 0; i < n1; i++) {
        int j;
        
        for (j = 0; j < n2; j++) {
            if (aeds[i] == calc[j]) {
                printf("%d\n", aeds[i]);
                break;
            }
        }
    }
    
    return 0;
}
