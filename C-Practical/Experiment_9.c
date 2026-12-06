#include <stdio.h>
#include <math.h>
int main() {
    double u, a, t, b, c, p;
    double V, S, T, H;

    printf("Enter values for u, a, t: ");
    scanf("%lf %lf %lf", &u, &a, &t);

    printf("Enter values for b, c, p: ");
    scanf("%lf %lf %lf", &b, &c, &p);
    V = u + a * t;
    S = (u * t) + (0.5 * a * t * t);
    T = (2 * a) + sqrt(b + 9 * c);
    H = sqrt((b * b) + (p * p));

    printf("\n---Results ---\n");
    printf("(i)   V = %.2lf\n", V);
    printf("(ii)  S = %.2lf\n", S);
    printf("(iii) T = %.2lf\n", T);
    printf("(iv)  H = %.2lf\n", H);

    return 0;
}

