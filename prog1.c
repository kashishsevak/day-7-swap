#include <stdio.h>

int main()
{
    int a, b, temp;

    printf("Enter value of a: ");
    scanf("%d", &a);

    printf("enter value of b: ");
    scanf("%d", &b);

    printf("\nWith using 3rd variable");

    printf("\n\nBefore Swap");
    printf("\nValue of a: %d", a);
    printf("\nValue of b: %d", b);

    temp = a;
    a = b;
    b = temp;

    printf("\n\nAfter Swap");
    printf("\nValue of a: %d", a);
    printf("\nValue of b: %d", b);

    return 0;
}