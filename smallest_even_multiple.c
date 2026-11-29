#include <stdio.h>
int smallestEvenMultiple(int n)
{
    if (n % 2 == 0)
    {
        return n;
    }
    return n * 2;
}

int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("smallestEvenMultiple is : %d", smallestEvenMultiple(n));
}