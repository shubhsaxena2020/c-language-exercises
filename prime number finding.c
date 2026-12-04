#include <stdio.h>
int main()
{
    int a;
    printf("Enter a number: ");
    scanf("%d", &a);
    if (a <= 1) 
    {
        printf("%d is not a prime number.\n", a);
    } 
    else 
    {
        int isPrime = 1; // Assume the number is prime
        for (int i = 2; i <= a / 2; i++) 
        {
            if (a % i == 0) 
            {
                isPrime = 0; // Found a divisor, not prime
                break;
            }
        }
        if (isPrime) 
        {
            printf("%d is a prime number.\n", a);
        } 
        else 
        {
            printf("%d is not a prime number.\n", a);
        }
    }
}