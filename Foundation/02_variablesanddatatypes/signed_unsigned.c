 
 #include <stdio.h>

int main()
{
    // Signed integer types can store both positive and negative values.
    // Unsigned integer types can store only non-negative values.
    // Unsigned types are useful when negative values are not required.

    signed int temperature = -10;
    unsigned int count = 100;

    printf("Temperature = %d\n", temperature);
    printf("Count = %u\n", count);

    return 0;
}