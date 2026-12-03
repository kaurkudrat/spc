//Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope
#include <stdio.h>
int globalVar = 100;   // Global variable
int main()
{
    const float PI = 3.14;   // Constant
    int a = 10;
    float b = 5.5;
    char c = 'A';
    printf("Integer = %d\n", a);
    printf("Float = %.1f\n", b);
    printf("Character = %c\n", c);
    printf("Constant PI = %.2f\n", PI);
    printf("Global Variable = %d\n", globalVar);
    return 0;
}
