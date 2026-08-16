#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Enter first number: ");
    scanf_s("%d", &a);

    printf("Enter second number: ");
    scanf_s("%d", &b);

    printf("a = %d, b = %d\n", a, b);
}