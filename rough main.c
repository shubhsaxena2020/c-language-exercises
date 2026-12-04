#include <stdio.h>
int main()
{
    FILE *fp;
    char ch;
    int count = 0;
    fp = fopen("test.txt", "r");
    if (fp == NULL)
    {
    printf("File cannot be opened");
    return 0;
    }
    while ((ch = fgetc(fp)) != EOF)
    {
    count++;
    }
    fclose(fp);
    printf("Total number of characters = %d", count);
    return 0;
}