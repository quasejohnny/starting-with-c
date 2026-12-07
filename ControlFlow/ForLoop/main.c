#include <stdio.h>

int main()
{
    unsigned long long sum = 0LL;
    unsigned int count = 0;

    // Read the number of integers to be summed
    printf("\nEnter the number of integers you want to sum: ");
    scanf("%u", &count);

    // Sum integers from 1 to count
    for (unsigned int i = 1; i <= count; i++)
    {
        sum += i;
    }

    printf("\nTotal of the first %u numbers is %llu\n", count, sum);

    // Example with multiple variables and increment operations
    for (int i = 1, j = 2; i <= 5; ++i, j = j + 2)
    {
        printf("%5d", i * j);
    }

    return 0;
}