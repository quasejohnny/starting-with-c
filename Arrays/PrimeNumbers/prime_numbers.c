#include <stdio.h>

#define LIMIT 100
#define BUFFER_SIZE 50

int main()
{
    int buffer_array[BUFFER_SIZE];
    int buffer_count = 0;
    int is_prime;

    // Declare iterator for first loop
    int current_number;

    // Declare iterator for second loop
    int current_buffer_index;

    // Declare iterator for final loop
    int printer_index;

    // Looping through each number from 2 through the set LIMIT
    for (current_number = 2; current_number <= LIMIT; current_number++)
    {      
        is_prime = 1;

        // Loop through elements already 
        for (current_buffer_index = 0; current_buffer_index < buffer_count; current_buffer_index++)
        {
            // Jump to the next loop iteration if square of the current prime is greater than the current number
            if (buffer_array[current_buffer_index] * buffer_array[current_buffer_index] > current_number)
                break;
            
            // Jump to the next loop iteration if current number is divisible by one the primes in the buffer
            if (current_number % buffer_array[current_buffer_index] == 0)
            {
                is_prime = 0;
                break;
            }
        }

        // Add the prime number to the buffer
        if (is_prime)
        {
            buffer_array[buffer_count] = current_number;
            buffer_count++;
        }
    }
    
    // Print prime numbers
    for (printer_index = 0; printer_index < buffer_count; printer_index++)
    {
        printf("%d ", buffer_array[printer_index]);
    }

    return 0;
}