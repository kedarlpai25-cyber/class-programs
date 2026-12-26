#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p, n, i, sum = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if(n <= 0)
    {
        printf("Invalid size");
        return 0;
    }

    p = (int *)malloc(n * sizeof(int));

    if(p == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    printf("Enter elements: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &p[i]);
        sum += p[i];
    }

    printf("Sum = %d", sum);

    free(p);

    return 0;
}
