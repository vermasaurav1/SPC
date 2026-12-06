#include <stdio.h>
long long factorial(int n);
int checkPrime(int n);
void swap(int *a, int *b);
int main() {
    int num, x, y;
    // (a) Factorial
    printf("Enter a positive integer for factorial: ");
    scanf("%d", &num);
    printf("Factorial of %d = %lld\n\n", num, factorial(num));

    // (b) Prime Check
    printf("Enter a number to check prime: ");
    scanf("%d", &num);
    if (checkPrime(num))
        printf("%d is a Prime number.\n\n", num);
    else
        printf("%d is not a Prime number.\n\n", num);

    // (c) Swap two numbers
    printf("Enter two numbers to swap: ");
    scanf("%d %d", &x, &y);
    printf("Before swapping: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swapping : x = %d, y = %d\n", x, y);

    return 0;
}

long long factorial(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int checkPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

