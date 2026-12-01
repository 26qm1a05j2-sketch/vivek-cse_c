
#include <stdio.h>

int main()
{
    float marks;

    printf("Enter percentage of marks: ");
    scanf("%f", &marks);

    if(marks >= 70)
        printf("First Class with Distinction");
    else if(marks >= 60)
        printf("First Class");
    else if(marks >= 50)
        printf("Second Class");
    else if(marks >= 35)
        printf("Third Class");
    else
        printf("Fail");

    return 0;
}
