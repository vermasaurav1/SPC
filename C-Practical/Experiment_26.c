#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    struct Student s[50];
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        printf("Roll No : ");
        scanf("%d", &s[i].rollNo);
        printf("Name    : ");
        scanf(" %[^\n]", s[i].name);
        printf("Marks   : ");
        scanf("%f", &s[i].marks);
    }

    printf("\n--- Student Records ---\n");
    printf("Roll No\tName\t\tMarks\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t%s\t\t%.2f\n", s[i].rollNo, s[i].name, s[i].marks);
    }

    return 0;
}

