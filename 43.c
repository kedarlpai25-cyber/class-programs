#include <stdio.h>

int main()
{
    int a[100], n, i;
    int even = 0, odd = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);

        if(a[i] % 2 == 0)
            even += a[i];
        else
            odd += a[i];
    }

    printf("Even sum = %d\n", even);
    printf("Odd sum = %d", odd);

    return 0;
}
