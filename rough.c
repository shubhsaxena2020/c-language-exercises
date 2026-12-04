#include <stdio.h>

int main()
{
    FILE *src, *dest;
    char ch;
    src = fopen("source.txt", "r");
    dest = fopen("dest.txt", "w");
    if (src == NULL || dest == NULL)
    {
    printf("File cannot be opened");
    return 0;
    }
    while ((ch = fgetc(src)) != EOF)
    {
    fputc(ch, dest);
    }
    fclose(src);
    fclose(dest);
    printf("Data copied successfully");
    return 0;
}