#include <stdio.h>

int main() {
    double vmax, vradar, razao;
    
    scanf("%lf %lf", &vmax, &vradar);
    
    razao = vradar / vmax;
    
    if (razao <= 1) 
        printf("Sem Infracao");
    else if (razao <= 1.2)
        printf("Infracao Media");
    else if (razao <= 1.5)
        printf("Infracao Grave");
    else 
        printf("Infracao Gravissima");
    
    return 0;
}