
#include <stdio.h>

int main()
{
    int n, temp, digit, sum = 0, rev = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    temp = n;

    while(n > 0)
    {
        digit = n % 10;
        sum += digit;
        rev = rev * 10 + digit;
        n = n / 10;
    }

    printf("Sum of digits = %d\n", sum);

    if(temp == rev)
        printf("Palindrome number");
    else
        printf("Not a palindrome number");

    return 0;
}
