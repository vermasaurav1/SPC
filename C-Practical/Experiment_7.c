#include <stdio.h>
int main() {
    int x = 12, y = 5, temp, oldValue;
    printf("Initial values: x = %d, y = %d\n\n", x, y);
  
  // 1. Arithmetic Operators
    printf("1. Arithmetic Operators:\n");
    printf("   x + y = %d\n", x + y);
    printf("   x - y = %d\n", x - y);
    printf("   x * y = %d\n", x * y);
    printf("   x / y = %d\n", x / y);
    printf("   x %% y = %d\n\n", x % y);
   
 // 2. Relational Operators
    printf("2. Relational Operators:\n");
    printf("   x == y: %d\n", x == y);
    printf("   x != y: %d\n", x != y);
    printf("   x > y : %d\n", x > y);
    printf("   x < y : %d\n", x < y);
    printf("   x >= y: %d\n", x >= y);
    printf("   x <= y: %d\n\n", x <= y);
  
  // 3. Logical Operators
    printf("3. Logical Operators:\n");
    printf("   (x > 10 && y < 10): %d\n", (x > 10 && y < 10));
    printf("   (x < 10 || y < 10): %d\n", (x < 10 || y < 10));
    printf("   !(x == y)         : %d\n\n", !(x == y));   
 // 4. Assignment Operators
    temp = x;
    temp += y;
    printf("4. Assignment Operators:\n");
    printf("   temp = x; temp += y: %d\n\n", temp);  
// 5. Increment / Decrement Operators
    temp = x;
    printf("5. Increment / Decrement Operators:\n");
    oldValue = temp++;
    printf("   Post-increment (temp++): %d, Now temp = %d\n",
           oldValue, temp);
    printf("   Pre-decrement (--temp): %d\n\n", --temp);
 // 6. Bitwise Operators
    printf("6. Bitwise Operators:\n");
    printf("   x & y  = %d\n", x & y);
    printf("   x | y  = %d\n", x | y);
    printf("   x ^ y  = %d\n", x ^ y);
    printf("   ~x     = %d\n", ~x);
    printf("   x << 1 = %d\n", x << 1);
    printf("   x >> 1 = %d\n", x >> 1);
    return 0;
}
