#include <stdio.h>

int main()
{
    enum Weekday { Monday, Tuesday, Wednesday, Thursday, Friday, Saturday, Sunday };
    enum Weekday today = Thursday;

    switch (today)
    {
        case Friday:
            printf("Today is Friday");
            break;
        case Saturday:
            printf("Today is Saturday");
            break;
        case Sunday:
            printf("Today is Sunday");
            break;
        default:
            printf("Whatever...");
            break;
    }

    return 0;
}