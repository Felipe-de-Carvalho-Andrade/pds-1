#define _USE_MATH_DEFINES

#include "stats.h"
#include <math.h>

float cauchy(float x) {
    return (1 / ((float)M_PI * (1 + (x * x))));
}

float gumbel(float x, float micro, float beta) {
    float z = (x - micro) / beta;

    return (1 / beta) * exp((-1) * (z + exp((-1) * z)));
}

float laplace(float x, float micro, float b) {
    return ((1 / (2 * b)) * exp((-1) * (fabs(x - micro) / b)));
}