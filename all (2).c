
#include <stdio.h>

int main()
{
    int a;
    float b;

    printf("Enter an integer: ");
    scanf("%d", &a);

    printf("Enter a float: ");
    scanf("%f", &b);

    // Automatic type conversion
    float x = a;
    printf("\nAutomatic Conversion:\n");
    printf("Integer to Float = %.2f\n", x);

    // Type casting
    int y = (int)b;
    printf("\nType Casting:\n");
    printf("Float to Integer = %d\n", y);

    return 0;
}
