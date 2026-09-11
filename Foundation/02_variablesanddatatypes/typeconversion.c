#include <stdio.h>

int main()
{
    // Type conversion means converting a value from one data type to another.
    // C can perform some conversions automatically.
    // This is called implicit type conversion.

    int number = 10;
    float result = number;

    printf("Integer = %d\n", number);
    printf("Float = %.2f\n", result);

    return 0;
}