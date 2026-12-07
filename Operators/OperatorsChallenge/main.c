#include <stdio.h>

int main()
{
    const long MINUTES_IN_YEAR = 525600;
    const int MINUTES_IN_DAY = 1440;

    long minutes;

    printf("Enter a number of minutes: \n");
    scanf("%ld", &minutes);

    double years = (double) minutes / MINUTES_IN_YEAR;
    double remaining_minutes = minutes % MINUTES_IN_YEAR;

    double days = remaining_minutes / MINUTES_IN_DAY;

    printf("Minutes: %d\n", minutes);
    printf("Years: %.2f", years);
    printf("Days: %.2f", days);

    return 0;
}