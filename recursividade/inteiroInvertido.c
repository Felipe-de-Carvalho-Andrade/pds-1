#include <math.h>

int inverteNumero(int x) {
    if(x < 10) 
        return x;

    int fator = (int)pow(10, (int)log10(x));

    return (x % 10) * fator + inverteNumero(x / 10);
}