#include <stdio.h>
#include "helpers.h"

int main()
{
    double BASE_PAY_RATE = 12.00;
    double BASE_WORK_HOURS = 40.00;
    double OVERTIME_MULTIPLIER = 1.5;

    double hours_worked = 0;
    double overtime_hours = 0;

    printf("Enter hours worked in week: \n");
    scanf("%lf", &hours_worked);

    if (hours_worked > BASE_WORK_HOURS)
    {
        overtime_hours = hours_worked - BASE_WORK_HOURS;
    }

    double regular_hours_pay = (hours_worked - overtime_hours) * BASE_PAY_RATE;

    double overtime_hours_pay = overtime_hours * BASE_PAY_RATE * OVERTIME_MULTIPLIER;

    double gross_pay = regular_hours_pay + overtime_hours_pay;

    double tax_total = calculate_tax(gross_pay);

    double net_pay = gross_pay - tax_total;

    print_data(gross_pay, tax_total, net_pay);

    return 0;
}