#include <stdio.h>
#include <math.h>

int main(void)
{
    float u, a, t, s, v, b, c, T, p, H;

    /* (i) and (ii) */
    printf("Enter u, a, t: ");
    scanf("%f %f %f", &u, &a, &t);
    v = u + a * t;
    s = u * t + 0.5f * a * t * t;
    printf("(i)   V = u + at        = %.2f\n", v);
    printf("(ii)  S = ut + 1/2 at^2 = %.2f\n\n", s);

    /* (iii) */
    printf("Enter a, b, c: ");
    scanf("%f %f %f", &a, &b, &c);
    T = 2 * a + sqrt(b) + 9 * c;
    printf("(iii) T = 2a + sqrt(b) + 9c = %.2f\n\n", T);

    /* (iv) */
    printf("Enter b, p: ");
    scanf("%f %f", &b, &p);
    H = sqrt(b * b + p * p);
    printf("(iv)  H = sqrt(b^2 + p^2)   = %.2f\n", H);
    return 0;
}
