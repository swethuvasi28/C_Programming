#include <stdio.h>
int sum(int num1, int num2)
{
    return num1 + num2;
}

int main()
{
    int num1, num2;
    printf("enter a number1: ");
    scanf("%d", &num1);
    printf("enter a number2: ");
    scanf("%d", &num2);
    printf("The sum is = %d", sum(num1, num2));
}