#define _USE_MATH_DEFINES

#include <math.h>

float cauchy(float x) {
    // f(x) = 1 / (pi * (1 * x²))
    return (1 / ((float)M_PI * (1 + (x * x))));
}   