#include <stdio.h>
#include <string.h>
void reverseString(char str[]) {
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}
int main() {
    char str1[100], str2[100], temp[100];
    int choice;
    do {
        printf("\n--- String Functions Menu ---\n");
        printf("1. strlen (String Length)\n");
        printf("2. strcpy (String Copy)\n");
        printf("3. strcat (String Concatenation)\n");
        printf("4. strcmp (String Comparison)\n");
        printf("5. strrev (String Reverse)\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf(" %[^\n]", str1);
                printf("Length of string = %zu\n", strlen(str1));
                break;
            case 2:
                printf("Enter source string: ");
                scanf(" %[^\n]", str1);
                strcpy(temp, str1);
                printf("Copied string = %s\n", temp);
                break;
            case 3:
                printf("Enter first string: ");
                scanf(" %[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %[^\n]", str2);
                strcat(str1, str2);
                printf("Concatenated string = %s\n", str1);
                break;
            case 4:
                printf("Enter first string: ");
                scanf(" %[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %[^\n]", str2);
                int cmp = strcmp(str1, str2);
               

           if (cmp == 0)
                    printf("Strings are equal.\n");
                else if (cmp < 0)
                    printf("First string is lexicographically smaller.\n");
                else
                    printf("First string is lexicographically greater.\n");
                break;
           case 5:
                printf("Enter a string to reverse: ");
                scanf(" %[^\n]", str1);
                reverseString(str1);
                printf("Reversed string = %s\n", str1);
                break;
            case 6:
                printf("Exiting program.\n");
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (choice != 6);

    return 0;
}

