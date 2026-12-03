//: Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code.
#include <stdio.h>  // Preprocessor directive to include standard input/output library
#define PI 3.14      // Macro definition
int main()
{
    // Displaying the value of PI
    printf("Value of PI = %.2f", PI);
    return 0;
}
