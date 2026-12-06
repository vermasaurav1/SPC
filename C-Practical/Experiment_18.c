#include <stdio.h>
int main() {
    // (a) Printing first 10 Fibonacci numbers
    int t1 = 0, t2 = 1, next;
    printf("(a) First 10 Fibonacci numbers: ");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", t1);
        next = t1 + t2;
        t1 = t2;
        t2 = next;
    }
    printf("\n\n");
    // (b) Sum of even numbers till N
    int N, evenSum = 0;
    printf("(b) Enter value of N: ");
    scanf("%d", &N);
    for (int i = 2; i <= N; i += 2) {
        evenSum += i;
    }
    printf("Sum of even numbers till %d = %d\n\n", N, evenSum);
    // (c) Use of break, continue, and goto in a loop
    printf("(c) Demonstrating continue, break, and goto:\n");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) {
            printf("Skipping %d using continue\n", i);
            continue;
        }
        if (i == 7) {
            printf("Breaking loop at %d using break\n", i);
            break;
        }
        printf("Loop value: %d\n", i);
    }
    int count = 1;
start_loop:
    if (count <= 3) {
        printf("goto iteration: %d\n", count);
        count++;
        goto start_loop;
    }

    return 0;
}

