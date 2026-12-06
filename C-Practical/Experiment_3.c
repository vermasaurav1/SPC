#include <stdio.h>
#define PI 3.14159
#define COURSE_CODE "26CSE0105"
#define AREA_CIRCLE(r) (PI * (r) * (r))

int main() {
    float radius = 5.0;
    float area;
    area = AREA_CIRCLE(radius);

    printf("Course Code: %s\n", COURSE_CODE);
    printf("Value of PI: %.5f\n", PI);
    printf("Radius: %.2f\n", radius);
    printf("Area of Circle: %.2f\n", area);

    return 0;
}
