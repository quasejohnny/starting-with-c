#include <stdio.h>
#include "helpers.h"

static double tax_bracket(double* amount, double limit, double rate)
{
    // Check whether the amount is greater than the limit
    double taxable = (*amount > limit) ? limit : *amount;

    // Deducts the taxable portion from the amount passed as reference
    *amount -= taxable;

    // Returns the actual amount in taxes
    return taxable * rate;
}

double calculate_tax(double amount)
{
    // Initialize variable to hold tax value
    double tax = 0.0;

    // Call tax_bracket() to handle the first two taxing tiers
    // Passed amount is updated by these function calls
    tax += tax_bracket(&amount, 300, 0.15);
    tax += tax_bracket(&amount, 150, 0.20);

    // Remaining amount gets third tier tax
    tax += amount * 0.25;

    // Returns the total amount to be paid in taxes
    return tax;
}

void print_data(double gross_amount, double tax_amount, double net_amount)
{
    printf("PAYMENT RECEIPT\n");
    printf("---------------\n");
    printf("Gross: $%.2f \n", gross_amount);
    printf("Tax: $%.2f \n", tax_amount);
    printf("---------------\n");
    printf("NET PAY: $%.2f \n", net_amount);
}