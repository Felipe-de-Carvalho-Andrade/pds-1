#include <math.h>

void mediaMovel(int N, float v[], int k, float m[]) {
    float soma = 0;
    
    for (int i = 0; i < k; i++)
        soma += v[i];
    
    m[0] = soma / k;
    
    for (int i = k, j = 1; i < N; i++, j++){
        soma += v[i] - v[i - k];
        
        if (isnan(soma)) {
            soma = 0;
            
            for (int p = i - k + 1; p <= i; p++)
                soma += v[p];
        }
        
        m[j] = soma / k;     
    }
}