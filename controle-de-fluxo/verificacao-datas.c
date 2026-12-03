#include <stdio.h>
#include <stdbool.h>

int main() {
    int dia, mes, ano;
    bool bissexto;
    
    scanf("%d %d %d", &dia, &mes, &ano);
    
    bissexto = (ano % 400 == 0) || (ano % 4 == 0 && ano % 100 != 0);
    
    if (((mes < 1) || (mes > 12)) || (dia < 1) || (ano < 1)) {
        printf("Data Invalida");
        return 0;
    }

    switch (mes) {
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
            if (dia <= 31)  
                printf("Data Valida");
            else 
                printf("Data Invalida");
            break;
        
        case 4:
        case 6:
        case 9:
        case 11:
            if (dia <= 30)  
                printf("Data Valida");
            else 
                printf("Data Invalida");
            break;
        
        case 2:
            if (bissexto && dia <= 29)
                printf("Data Valida");
            else if (dia <= 28)
                printf("Data Valida");
            else 
                printf("Data Invalida");
            break;
    }
    
    return 0;
}