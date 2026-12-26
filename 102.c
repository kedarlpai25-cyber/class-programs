#include <stdio.h>

int main()
{
    int a[100], b[100];
    int n, m, i, j, found;

    printf("Enter size of first array: ");
    scanf("%d", &n);

    printf("Enter first array: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter size of second array: ");
    scanf("%d", &m);

    printf("Enter second array: ");
    for(i = 0; i < m; i++)
        scanf("%d", &b[i]);

    printf("Common elements: ");

    for(i = 0; i < n; i++)
    {
        found = 0;

        for(j = 0; j < m; j++)
        {
            if(a[i] == b[j])
            {
                found = 1;
                break;
            }
        }

        if(found)
            printf("%d ", a[i]);
    }

    return 0;
}
