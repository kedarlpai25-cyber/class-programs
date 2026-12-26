#include <stdio.h>

int gcd(int a, int b)
{
    while(b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }

    return a;
}

int lcm(int a, int b)
{
    if(a == 0 || b == 0)
        return 0;

    return (a / gcd(a, b)) * b;
}

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    printf("LCM = %d", lcm(a, b));

    return 0;
}
