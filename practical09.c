//Write a program to evaluate each of the following equations. (i) V = u + at. (ii) S = ut+1/2at2 (iii) T=2*a+√b+9c (iv) H=√b2+p2 
#include <stdio.h>
#include <math.h>
int main()
{
    float u, a, t;
    float b, c, p;
    float v, s, T, h;
    scanf("%f %f %f", &u, &a, &t);
    scanf("%f %f %f", &b, &c, &p);
    v = u + a * t;
    s = u * t + 0.5 * a * t * t;
    T = 2 * a + sqrt(b) + 9 * c;
    h = sqrt(b * b + p * p);
    printf("V = %.2f\n", v);
    printf("S = %.2f\n", s);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", h);
    return 0;
}
