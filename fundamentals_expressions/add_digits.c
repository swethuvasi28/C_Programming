#include <stdio.h>
int addDigits(int num)
{
    int sum = 0;
    for (int i = 0; num > 0; i++)
    {
        sum = sum + num % 10;
        num = num / 10;
        if (num == 0 && sum > 9)
        {
            num = sum;
            sum = 0;
        }
    }
    return sum;
}

int main()
{
    int num;
    printf("Enter a number :");
    scanf("%d", &num);
    printf("Added digits is %d", addDigits(num));
}