/* Experiment 9 : Evaluating equations */
#include <stdio.h>
#include <math.h>

int main(void)
{
    float u, a, t, V, S;
    float b, c, p, T, H;

    /* (i) and (ii) */
    printf("Enter initial velocity u, acceleration a and time t : ");
    scanf("%f %f %f", &u, &a, &t);
    V = u + a * t;
    S = u * t + 0.5f * a * t * t;
    printf("(i)  V = u + at          = %.2f\n", V);
    printf("(ii) S = ut + (1/2)at^2  = %.2f\n", S);

    /* (iii) */
    printf("\nEnter a, b and c : ");
    scanf("%f %f %f", &a, &b, &c);
    T = 2 * a + sqrt(b) + 9 * c;
    printf("(iii) T = 2a + sqrt(b) + 9c = %.2f\n", T);

    /* (iv) */
    printf("\nEnter b and p : ");
    scanf("%f %f", &b, &p);
    H = sqrt(b * b + p * p);
    printf("(iv) H = sqrt(b^2 + p^2)   = %.2f\n", H);
    return 0;
}
