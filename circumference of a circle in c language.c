#include <stdio.h> 
int main()
{
    float result, r;
    printf("Enter the radius of the circle:\n");
    scanf("%f", &r);
    result = 2 * 3.14 * r;
    printf("The circumference of the circle: %f", result);
    return 0;
}