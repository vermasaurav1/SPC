#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex addComplex(struct Complex c1, struct Complex c2) {
    struct Complex temp;
    temp.real = c1.real + c2.real;
    temp.imag = c1.imag + c2.imag;
    return temp;
}

int main() {
    struct Complex n1, n2, sum;

    printf("Enter real and imaginary parts of 1st complex number: ");
    scanf("%f %f", &n1.real, &n1.imag);

    printf("Enter real and imaginary parts of 2nd complex number: ");
    scanf("%f %f", &n2.real, &n2.imag);

    sum = addComplex(n1, n2);

    printf("Sum = %.2f + %.2fi\n", sum.real, sum.imag);

    return 0;
}

