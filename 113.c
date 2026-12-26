#include <stdio.h>

int main()
{
    int n, digit;
    int even = 0, odd = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0)
        n = -n;

    if(n == 0)
        even = 1;

    while(n > 0)
    {
        digit = n % 10;

        if(digit % 2 == 0)
            even++;
        else
            odd++;

        n /= 10;
    }

    printf("Even digits = %d\n", even);
    printf("Odd digits = %d", odd);

    return 0;
}
