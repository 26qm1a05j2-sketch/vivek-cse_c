
#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter a number (0-255): ");
    scanf("%d", &n);

    if(n < 0 || n > 255)
    {
        printf("Invalid number");
        return 0;
    }

    printf("Binary equivalent = ");

    for(i = 7; i >= 0; i--)
    {
        printf("%d", (n >> i) & 1);
    }

    return 0;
}
