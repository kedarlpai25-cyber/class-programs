#include <stdio.h>

int main()
{
    int binary, decimal = 0, base = 1, rem;

    printf("Enter binary number: ");
    scanf("%d", &binary);

    while(binary > 0)
    {
        rem = binary % 10;

        if(rem != 0 && rem != 1)
        {
            printf("Invalid binary number");
            return 0;
        }

        decimal += rem * base;
        base *= 2;
        binary /= 10;
    }

    printf("Decimal = %d", decimal);

    return 0;
}
