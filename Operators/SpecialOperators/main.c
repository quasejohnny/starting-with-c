#include <stdio.h>

int main()
{
    unsigned int a = 60; // 0011 1100
    unsigned int b = 13; // 0000 1101

    int and = a & b; // 0000 1100
    int or = a | b; // 0011 1101

    int shift_left = a << 2; // 1111 0000
    int shift_right = a >> 4; // 0000 0011

    printf("AND result is %d", and);
    printf("OR result is %d", or);

    printf("LEFT result is %d", shift_left);
    printf("RIGHT result is %d", shift_right);

    return 0;
}