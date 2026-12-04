#include <stdio.h>
int main()
{
    float length, width, area;
    printf("Enter length of rectangle:\n");
    scanf("%f", &length);
    printf("Enter width of rectangle:\n");
    scanf("%f", &width);
    area = length * width;
    printf("Area of rectangle: %.2f\n", area);
    return 0;
}