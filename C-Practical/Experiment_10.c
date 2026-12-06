#include <stdio.h>
int main() {
    float marks;
    char grade;
    printf("Enter student marks (0 - 100): ");
    scanf("%f", &marks);
    if (marks < 0 || marks > 100) {
        printf("Invalid marks entered!\n");
        return 0;
    } else if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 75) {
        grade = 'B';
    } else if (marks >= 60) {
        grade = 'C';
    } else if (marks >= 50) {
        grade = 'D';
    } else {
        grade = 'F';
    }
    printf("Calculated Grade: %c\n", grade);
    printf("Remark: ");
    switch (grade) {
        case 'A':
            printf("Outstanding Performance!\n");
            break;
        case 'B':
            printf("Very Good! Keep it up.\n");
            break;
        case 'C':
            printf("Good, can improve further.\n");
            break;
        case 'D':
            printf("Satisfactory, needs more effort.\n");
            break;
        case 'F':
            printf("Fail. Better luck next time.\n");
            break;
        default:
            printf("Unknown Grade.\n");
    }
}

