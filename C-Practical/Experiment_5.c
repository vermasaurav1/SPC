#include <stdio.h>
int globalCounter = 100;
int main() {
    // Local variables following C naming conventions
    int studentAge = 18;
    float cgpa_score = 9.25f;
    char sectionGrade = 'A';

    // Constant declaration using const keyword
    const int MAX_MARKS = 100;

    printf("Global Variable (globalCounter): %d\n", globalCounter);
    printf("Local int (studentAge)         : %d\n", studentAge);
    printf("Local float (cgpa_score)       : %.2f\n", cgpa_score);
    printf("Local char (sectionGrade)      : %c\n", sectionGrade);
    printf("Constant (MAX_MARKS)           : %d\n", MAX_MARKS);

    {
        // Block-scoped local variable
        int blockVar = 50;
        printf("Inside inner block (blockVar)  : %d\n", blockVar);
    }

    return 0;
}

