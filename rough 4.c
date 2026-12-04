#include <stdio.h>
int main()
{
    float a, b, c;
    printf("Entre the base:");
    scanf("%f", &a);
    printf("Entre the height:");
    scanf("%f", &b);
    c = 1/2*(a*b);
    printf("Area of triangle is:", c);
    return 0;
}