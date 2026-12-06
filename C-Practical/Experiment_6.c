#include <stdio.h>
int main() {
    int a = 25, b = 4;
    short int s = 10;
    long int l = 100000L;
    unsigned int u = 50U;
    float f = 12.5f;
    double d = 45.6789;
    char c = 'C';
    printf("--- Sizes of Data Types and Modifiers ---\n");
    printf("Size of char         : %zu byte(s)\n", sizeof(c));
    printf("Size of short int    : %zu byte(s)\n", sizeof(s));
    printf("Size of int          : %zu byte(s)\n", sizeof(a));
    printf("Size of unsigned int : %zu byte(s)\n", sizeof(u));
    printf("Size of long int     : %zu byte(s)\n", sizeof(l));
    printf("Size of float        : %zu byte(s)\n", sizeof(f));
    printf("Size of double       : %zu byte(s)\n", sizeof(d));

    printf("\nSample Arithmetic Operations (a = %d, b = %d)\n", a, b);
    printf("Addition (a + b)       = %d\n", a + b);
    printf("Subtraction (a - b)    = %d\n", a - b);
    printf("Multiplication (a * b) = %d\n", a * b);
    printf("Division (a / b)       = %d\n", a / b);
    printf("Modulus (a %% b)        = %d\n", a % b);
    return 0;
}

