#include <stdio.h>

int main()
{
    int n, temp, digit, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    while(temp > 0)
    {
        digit = temp % 10;
        sum = sum + digit * digit * digit;
        temp = temp / 10;
    }

    if(n >= 0 && sum == n)
        printf("Armstrong number");
    else
        printf("Not Armstrong number");

    return 0;
}
