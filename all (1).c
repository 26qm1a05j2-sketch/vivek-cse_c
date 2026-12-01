
#include <stdio.h>

int main()
{
    int a, b, x;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    printf("\nArithmetic:\n");
    printf(" + = %d\n", a+b);
    printf(" - = %d\n", a-b);
    printf(" * = %d\n", a*b);
    if(b != 0) {
        printf(" / = %d\n", a/b);
        printf(" %% = %d\n", a%b);
    }

    printf("\nRelational:\n");
    printf("== %d  != %d  > %d  < %d\n",
           a==b, a!=b, a>b, a<b);

    printf("\nLogical:\n");
    printf("&& %d  || %d  !a %d\n", a&&b, a||b, !a);

    printf("\nIncrement/Decrement:\n");
    x=a;
    printf("Pre-increment = %d\n", ++x);
    printf("Post-increment = %d\n", x++);
    printf("Pre-decrement = %d\n", --x);
    printf("Post-decrement = %d\n", x--);

    printf("\nBitwise:\n");
    printf("& = %d\n", a&b);
    printf("| = %d\n", a|b);
    printf("^ = %d\n", a^b);
    printf("~a = %d\n", ~a);
    printf("<< = %d\n", a<<1);
    printf(">> = %d\n", a>>1);

    printf("\nAssignment:\n");
    x=a;
    x+=b; printf("+= %d\n",x);
    x-=b; printf("-= %d\n",x);
    x*=b; printf("*= %d\n",x);

    printf("\nConditional:\n");
    printf("Largest = %d\n", (a>b)?a:b);

    printf("\nSpecial:\n");
    printf("sizeof(a) = %zu\n", sizeof(a));
    printf("Address of a = %p\n", (void*)&a);
    printf("Comma operator = %d\n", (a,b));

    return 0;
}
