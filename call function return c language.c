#include <stdio.h>
int display(int, int);
int main()
{
    int a = 20, b=10;
    int k = display(a,b);
    printf("%d", k);
    return 0;

}
int display(int a , int b)
{
    return(a+b);

}           