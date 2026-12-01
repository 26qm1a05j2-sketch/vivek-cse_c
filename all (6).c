
#include <stdio.h>

int main()
{
    float marks;

    printf("Enter percentage of marks: ");
    scanf("%f", &marks);

    if(marks < 40)
        printf("Failed");
    else if(marks < 60)
        printf("Second Class");
    else if(marks < 70)
        printf("First Class");
    else
        printf("Distinction");

    return 0;
}
