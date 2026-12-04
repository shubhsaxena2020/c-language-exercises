#include <stdio.h>
int main()
{
    float n1, n2, result;
    char choice;
    printf("Entre first number:");
    scanf("%f", &n1);
    printf("Entre second number:");
    scanf("%f", &n2);
    printf("Entre the operator:");
    scanf(" %c", &choice);  // Note the space before %c to consume any leftover newline character
    if (choice == '+') 
    {
        result = n1 + n2;
        printf("The sum is: %f\n", result);
    }
    else if (choice == '-') 
    {
        result = n1 - n2;
        printf("The difference is: %f\n", result);
    }
    else if (choice == '*')
     {
        result = n1 * n2;
        printf("The product is: %f\n", result);
    }
    else if (choice == '/')
     {
        result = n1 / n2;
        printf("The quotient is: %f\n", result);
    }
    else if (choice == '%') 
    {
        result = (int)n1 % (int)n2;
        printf("The remainder is: %f\n", result);
    }
    else 
    {
        printf("invalid statement\n");
    }
    return 0;


}