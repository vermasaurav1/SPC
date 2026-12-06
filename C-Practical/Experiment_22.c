#include <stdio.h>
int main() {
    // Part 1: 1D Array for Student Marks
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    float marks[100], total = 0, avg, highest, lowest;
    printf("Enter marks of %d students:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%f", &marks[i]);
        total += marks[i];
    }

    highest = lowest = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }
    avg = total / n;

    printf("\nTotal Marks   : %.2f\n", total);
    printf("Average Marks : %.2f\n", avg);
    printf("Highest Marks : %.2f\n", highest);
    printf("Lowest Marks  : %.2f\n\n", lowest);

    // Part 2: 2D Array for Matrix Addition
    int r, c, A[10][10], B[10][10], Sum[10][10];
    printf("Enter rows and columns for matrices: ");
    scanf("%d %d", &r, &c);

    printf("Enter elements of Matrix A:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &A[i][j]);

    printf("Enter elements of Matrix B:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &B[i][j]);

    printf("Sum of Matrices (A + B):\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            Sum[i][j] = A[i][j] + B[i][j];
            printf("%d\t", Sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}

