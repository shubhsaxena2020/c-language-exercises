#include <stdio.h>
int main()
{
    int radius, height;
    printf("Entre the radius:\n");
    scanf("%d", &radius);
    printf("This is the area of circle:%d %f", radius, 3.14*radius*radius);
    return 0;
}