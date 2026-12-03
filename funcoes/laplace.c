#include <math.h>

float laplace(float x, float micro, float b) {
    return ((1 / (2 * b)) * exp((-1) * (fabs(x - micro) / b)));
}