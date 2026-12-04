 #include <stdio.h>
int main()
{
    int radius, height;
    printf("Entre the radius:\n");
    scanf("%d", &radius);
    printf("Entre the height:\n");
    scanf("%d", &height);
    printf("This is the area of circle with radius %d is %f\n ", radius, 3.14*radius*radius);
    printf("This is the volume of cylinder with radius %d is %f", radius, 3.14*radius*radius*height);
    return 0;
}