#include <stdio.h>
int main() {
    int rows = 6;

    // Pattern (a): Left-aligned half pyramid
    printf("Pattern a):\n");
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\nPattern b):\n");
    // Pattern (b): Right-aligned half pyramid
    for (int i = 1; i <= rows; i++) {
        for (int space = 1; space <= rows - i; space++) {
            printf("  ");
        }
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}

