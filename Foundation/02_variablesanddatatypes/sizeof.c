
#include <stdio.h>

int main()
{
    // sizeof is an operator used to find the memory size of a data type or variable.
    // The result is measured in bytes.
    // The size can depend on the system and compiler.

    printf("Size of char = %zu bytes\n", sizeof(char));
    printf("Size of int = %zu bytes\n", sizeof(int));
    printf("Size of float = %zu bytes\n", sizeof(float));
    printf("Size of double = %zu bytes\n", sizeof(double));

    return 0;
}