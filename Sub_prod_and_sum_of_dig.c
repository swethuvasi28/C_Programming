#include <stdio.h>
int subtractProductAndSum(int n)
{
    int sum = 0, prod = 1;
    for (int i = 0; n > 0; i++)
    {
        int digit = n % 10;
        sum = sum + digit;
        prod = prod * digit;
        n = n / 10;
    }
    return prod - sum;
}

int main()
{
    int n;
    printf("Enter a number :");
    scanf("%d", &n);
    printf("subtracting the product and sum: %d", subtractProductAndSum(n));
}
