#include <math.h>

float gumbel(float x, float micro, float beta) {
    float z = (x - micro) / beta;
    
    float resultado = (1 / beta) * exp((-1) * (z + exp((-1) * z)));
    
    return resultado;
}