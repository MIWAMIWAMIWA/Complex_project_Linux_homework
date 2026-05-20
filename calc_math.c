#include <math.h>
#include "calc_math.h"

double add(double a, double b) { 
    return a + b; 
}

double subtract(double a, double b) { 
    return a - b; 
}

double multiply(double a, double b) { 
    return a * b; 
}

int divide(double a, double b, double *result) {
    if (b == 0.0) {
        return -1;
    }
    *result = a / b;
    return 0;
}

int factorial(int n, long long *result) {
    if (n < 0) {
        return -1;
    }
    *result = 1;
    for (int i = 1; i <= n; ++i) {
        *result *= i;
    }
    return 0;
}

int square_root(double a, double *result) {
    if (a < 0.0) {
        return -1;
    }
    *result = sqrt(a);
    return 0;
}