/* #include <stdio.h>

int main()
{
    FILE *fp;
    char data[100];
    fp = fopen("test.txt", "a");
    if (fp == NULL)
    {
        printf("File cannot be opened");
        return 0;
    }
    printf("Enter text to append: ");
    gets(data);
    fprintf(fp, "%s\n", data);
    fclose(fp);
    printf("Data appended successfully");
    return 0;
}*/

/*

#include <stdio.h>
int main()
{
    int a, b, mod;
    printf("Enter first number: ");
    scanf("%d", &a);
    printf("Enter second number: ");
    scanf("%d", &b);
    mod = a % b;
    printf("Mod = %d", mod);
    return 0;
}

*/
/*
#include <stdio.h>
int main()
{
    int n, i;
    printf("Enter a number: ");
    scanf("%d", &n);
    for (i = 1; i <= 10; i++)
    {
        printf("%d x %d = %d\n", n, i, n * i);
    }
    return 0;
}
*/
#include <stdio.h>
int main()
{
    char s[100];
    int i, j;
    fgets (s);
    i = printf("%s", s);
    j = printf("hello", s);
    printf("%d", i);
    printf("%d", j);
    return 0;
}