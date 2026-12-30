#include <stdio.h>

int main()
{
    // scanf() is used to read input from the user.
    // %d is the format specifier for int.
    // & is used to provide the variable's memory address.
    
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);
    printf("Entered number = %d\n", number);
    return 0;
}