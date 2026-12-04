#include <stdio.h>      
int main()
{
    int celcius;
    printf("Enter temp in celcius:\n");
    scanf("%d", &celcius);
    printf("Temp in fahrenheit when temp in celcius is %d is %d",
           celcius, (celcius * 9 / 5) + 32);

    return 0;
}