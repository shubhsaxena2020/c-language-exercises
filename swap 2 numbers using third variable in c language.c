#include <stdio.h>
int main()
{
  int a,b,c;
  printf("Enter first number:\n");
  scanf("%d", &a);
  printf("Enter second number:\n");
  scanf("%d", &b);
  c = a;
  a = b;
  b = c;
  printf("After swapping: a = %d, b = %d\n", a, b);
}