
/*
#include <stdio.h>
int main() {
    printf("Hello, my name is shubh saxena");
    return 0;
}
*/
/*
#include <stdio.h>
int main()
{
    char name[50], section[50];
    int std;
     
printf("Name:\n");
scanf("%s", &name);
printf("SECTION:\n");
scanf("%s", &section);
printf("STUDENT ID\n");
scanf("%d", &std);


printf("Name:%s\n", name);
printf("SECTION:%s\n", section);
printf("STUDENT ID:%d\n", std);
    return 0;
}
*/
/*
#include <stdio.h>
int main()
{
    int n1, n2, add, sub, multi, divide, mod;    // declaration 
    printf(" Entre first number:\n");               // user input of numbers
    scanf("%d", &n1);
    printf("Entre second number:\n");
    scanf("%d", &n2);

    add = n1 + n2;           
    sub = n1 - n2;                     
    multi = n1*n2;
    divide = n1/n2;
    mod = n1%n2;

    printf("Addition:%d\n", add);
    printf("Subsctraction:%d\n", sub);            
    printf("Multiplication:%d\n", multi);
    printf("Division:%d\n", divide);
    printf("Modoulus:%d\n", mod);

    return 0;

}
  */  
   /*
#include <stdio.h>
int main()
{
    int n1, n2, res = 0;

    n1 = 20, n2 = 10;
printf("Add: %d\n", res = n1+n2);
printf("sub : %d\n", res = n1 - n2);
printf("multi : %d\n", res = n1*n2);
printf("divide : %d\n", res = n1/n2);
printf("mod: %d\n", res = n1%n2);

return 0;

}
*/
/*

#include <stdio.h>
int main()
{
    int n1, n2, add = 0, mul = 0, sub = 0, div = 0, mod = 0;

    n1 = 20, n2 = 10;
printf("Add: %d\n", add = n1+n2);
printf("sub : %d\n", sub = n1 - n2);
printf("multi : %d\n", mul = n1*n2);
printf("divide : %d\n", div = n1/n2);
printf("mod: %d\n", mod = n1%n2);
 return 0;

}
 */



 #include <stdio.h>
 #include <math.h>
 int main()
 {
    int n, original, digit, sum = 0;
    printf("Entre the number:");
    scanf("%d", &n);
     
    original = n;
     
    while (n != 0)
    {
        digit = n % 10;
        sum = sum + digit*digit*digit*digit;
        n = n/10;
    }
        if (sum == original)
            printf("The number is an Armstrong number.\n");
        else
            printf("The number is not an Armstrong number.\n");

    return 0;
 }
    




