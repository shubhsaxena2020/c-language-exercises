#include <stdio.h>
int main()
{
    int n1, n2, sum;
    printf("Enter first number:\n");
    scanf("%d", &n1);
    printf("Enter second number:\n");
    scanf("%d", &n2);
    sum = n1 + n2;
    printf("The sum of first number and second number is %d", sum);
    return 0;
}