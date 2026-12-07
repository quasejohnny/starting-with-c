#include <stdio.h>

int main()
{
    double height = 0.0;
    double width = 0.0;

    printf("Input rectangle width:\n");
    scanf("%lf", &width);

    printf("Input rectangle height:\n");
    scanf("%lf", &height);

    double area = width * height;
    double perimeter = (width + height) * 2;

    printf("Perimeter: %f\n", perimeter);
    printf("Area: %f\n", area);

    return 0;
}