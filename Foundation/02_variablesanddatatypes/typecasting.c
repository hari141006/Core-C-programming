
#include <stdio.h>

int main()
{
    // Type casting is the explicit conversion of one data type into another.
    // The programmer specifies the required data type.
    // Type casting is useful when a specific result is required.

    int a = 10;
    int b = 3;

    float result = (float)a / b;

    printf("Result = %.2f\n", result);

    return 0;
}