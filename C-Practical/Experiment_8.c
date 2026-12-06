#include <stdio.h>
int main() {
    int a, b, c, max;
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Finding maximum of three numbers using nested ternary operator
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d, and %d is: %d\n\n", a, b, c, max);

    // Type casting demonstrations between int, float, and char
    int num = 66;
    float price = 19.75f;
    char ch = 'A';

    float intToFloat = (float)num / 4;
    int floatToInt = (int)price;
    char intToChar = (char)num;
    int charToInt = (int)ch;

    printf("--- Type Casting Results ---\n");
    printf("int (%d) / 4 cast to float : %.2f\n", num, intToFloat);
    printf("float (%.2f) cast to int   : %d\n", price, floatToInt);
    printf("int (%d) cast to char      : %c\n", num, intToChar);
    printf("char ('%c') cast to int     : %d\n", ch, charToInt);

    return 0;
}


