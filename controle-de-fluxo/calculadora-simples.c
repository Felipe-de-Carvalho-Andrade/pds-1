#include <stdio.h>

int main() {
    double num1, num2;
    char operador;
    
    printf("Digite o primeiro número: ");
    scanf("%lf", &num1);
    
    // Captura o Enter (\n) do buffer
    getchar();
    
    printf("Digite  operador (+, -, *, /): ");
    scanf("%c", &operador);
    
    printf("Digite o segundo número: ");
    scanf("%lf", &num2);
    
    switch (operador) {
        case '+':
            printf("%.2lf + %.2lf = %.2lf", num1, num2, (num1 + num2));
            break;
            
        case '-':
            printf("%.2lf - %.2lf = %.2lf", num1, num2, (num1 - num2));
            break;
            
        case '*':
            printf("%.2lf * %.2lf = %.2lf", num1, num2, (num1 * num2));
            break;
            
        case '/':
            if (num2 != 0)
                printf("%.2lf / %.2lf = %.2lf", num1, num2, (num1 / num2));
            else
                printf("Erro! Divisão por zero não é permitida");
            break;
        
        default:
            printf("Operador inválido!");
    }
    
    return 0;
}