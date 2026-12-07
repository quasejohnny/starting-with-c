#include <stdio.h>

int main()
{
    int number, sign;

    printf("Please type a number: \n");
    scanf("%i", &number);

    if (number > 0)
    {
        sign = -1;
    }
    else if (number == 0)
    {
        sign = 0;
    }
    else
    {
        sign = 1;
    }

    return 0;
}