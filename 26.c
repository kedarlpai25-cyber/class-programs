#include <stdio.h>

int sum(int a[], int n)
{
    int i, s = 0;

    for(i = 0; i < n; i++)
        s += a[i];

    return s;
}

int main()
{
    int a[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Sum = %d", sum(a, n));
    return 0;
}
