#include "inverte.h"

unsigned int inverte(unsigned int n) {
    unsigned int invertido = 0;

    do {
        invertido = (invertido * 10) + (n % 10);
        
        n /= 10;
    } while (n > 0);
    
    return invertido;
}