#include <stdio.h>

int reverse(int n)
{
    int rev = 0;

    while(n > 0)
    {
        rev = rev * 10 + n % 10;
        n = n / 10;
    }

    return rev;
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n >= 0 && n == reverse(n))
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}
