#include <stdio.h>

int main()
{
    // Data types specify what type of data a variable can store.
    // int is used for whole numbers.
    // char is used for a single character.
    // float is used for decimal values.
    // double is used for more precise decimal values.

    int age = 20;
    char grade = 'A';
    float height = 5.8;
    double salary = 25000.50;

    printf("Age = %d\n", age);
    printf("Grade = %c\n", grade);
    printf("Height = %.1f\n", height);
    printf("Salary = %.2lf\n", salary);

    return 0;
}