#include <stdio.h>
#include "main.h"

int main()
{
    enum Company ebay = EBAY;
    enum Company google = GOOGLE;
    enum Company xerox = XEROX;

    printf("%d\n", xerox);
    printf("%d\n", google);
    printf("%d\n", ebay);

    return 0;
}