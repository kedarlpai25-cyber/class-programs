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

int main()
{
    int a, b, lcm;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    if(a == 0 || b == 0)
        lcm = 0;
    else
        lcm = (a / gcd(a, b)) * b;

    printf("LCM = %d", lcm);

    return 0;
}
