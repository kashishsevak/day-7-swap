#include<stdio.h>

int main()
{
    int a,b;

    printf("Enter value of a: ");
    scanf("%d",&a);

    printf("Enter value of b: ");
    scanf("%d",&b);

    printf("\nWithout using 3rd variable");

    printf("\n\nBefore Swap");
    printf("\nValue of a: %d",a);
    printf("\nValue of b: %d",b);

    a=a+b;
    b=a-b;
    a=a-b;

    printf("\n\nAfter Swap");
    printf("\nValue of a: %d",a);
    printf("\nValue of b: %d",b);

    return 0;
}