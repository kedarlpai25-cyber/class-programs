#include <stdio.h>

int factorial(int n)
{
    int i, fact = 1;

    for(i = 1; i <= n; i++)
        fact *= i;

    return fact;
}

int main()
{
    int n, temp, digit, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0)
    {
        printf("Not a Strong Number");
        return 0;
    }

    temp = n;

    do
    {
        digit = temp % 10;
        sum += factorial(digit);
        temp /= 10;
    } while(temp > 0);

    if(sum == n)
        printf("Strong Number");
    else
        printf("Not a Strong Number");

    return 0;
}
