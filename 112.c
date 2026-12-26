#include <stdio.h>

int main()
{
    int start, end, n, temp, digit;
    int sum, count, i, j, power;

    printf("Enter range: ");
    scanf("%d%d", &start, &end);

    for(i = start; i <= end; i++)
    {
        if(i < 0)
            continue;

        temp = i;
        count = 0;

        do
        {
            count++;
            temp /= 10;
        } while(temp > 0);

        temp = i;
        sum = 0;

        do
        {
            digit = temp % 10;
            power = 1;

            for(j = 1; j <= count; j++)
                power *= digit;

            sum += power;
            temp /= 10;

        } while(temp > 0);

        if(sum == i)
            printf("%d ", i);
    }

    return 0;
}
