#include <stdio.h>
#include "calc_math.h"

void clear_input_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int get_double(double *num) {
    if (scanf("%lf", num) != 1) {
        clear_input_buffer();
        return -1;
    }
    return 0;
}

int main() {
    int choice;
    double a, b, res_double;
    long long res_int;

    printf("1. Sum\n2. Difference\n3. Product\n4. Fraction (Division)\n5. Factorial\n6. Square Root\n");
    printf("Choose operation (1-6): ");
    
    if (scanf("%d", &choice) != 1) {
        printf("Error: Invalid input. Please enter a number.\n");
        return 1;
    }

    switch (choice) {
        case 1:
            printf("Enter two numbers: ");
            if (get_double(&a) < 0 || get_double(&b) < 0) {
                printf("Error: Entered a letter or invalid character instead of a number.\n");
                return 1;
            }
            printf("Result: %.2lf\n", add(a, b));
            break;

        case 2:
            printf("Enter two numbers: ");
            if (get_double(&a) < 0 || get_double(&b) < 0) {
                printf("Error: Entered a letter or invalid character instead of a number.\n");
                return 1;
            }
            printf("Result: %.2lf\n", subtract(a, b));
            break;

        case 3:
            printf("Enter two numbers: ");
            if (get_double(&a) < 0 || get_double(&b) < 0) {
                printf("Error: Entered a letter or invalid character instead of a number.\n");
                return 1;
            }
            printf("Result: %.2lf\n", multiply(a, b));
            break;

        case 4:
            printf("Enter two numbers: ");
            if (get_double(&a) < 0 || get_double(&b) < 0) {
                printf("Error: Entered a letter or invalid character instead of a number.\n");
                return 1;
            }
            
            if (divide(a, b, &res_double) == 0) {
                printf("Result: %.2lf\n", res_double);
            } else {
                printf("Error: Division by zero!\n");
            }
            break;

        case 5: {
            printf("Enter an integer: ");
            int n;
            if (scanf("%d", &n) != 1) {
                printf("Error: Invalid input.\n");
                return 1;
            }
            
            if (factorial(n, &res_int) == 0) {
                printf("Result: %lld\n", res_int);
            } else {
                printf("Error: Factorial of a negative number does not exist.\n");
            }
            break;
        }

        case 6:
            printf("Enter a number: ");
            if (get_double(&a) < 0) {
                printf("Error: Invalid input.\n");
                return 1;
            }
            
            if (square_root(a, &res_double) == 0) {
                printf("Result: %.2lf\n", res_double);
            } else {
                printf("Error: Cannot calculate square root of a negative number.\n");
            }
            break;

        default:
            printf("Error: Unknown operation.\n");
            break;
    }
    
    return 0;
}