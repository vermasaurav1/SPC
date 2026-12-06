#include <stdio.h>

struct Distance {
    int feet;
    float inch;
};

int main() {
    struct Distance d1, d2, result;

    printf("Enter 1st distance (feet and inches): ");
    scanf("%d %f", &d1.feet, &d1.inch);

    printf("Enter 2nd distance (feet and inches): ");
    scanf("%d %f", &d2.feet, &d2.inch);

    result.feet = d1.feet + d2.feet;
    result.inch = d1.inch + d2.inch;

    // Convert excess inches (12 inches = 1 foot)
    while (result.inch >= 12.0) {
        result.inch -= 12.0;
        result.feet++;
    }

    printf("Sum of distances = %d feet %.2f inches\n", result.feet, result.inch);

    return 0;
}

