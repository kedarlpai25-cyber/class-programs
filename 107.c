#include <stdio.h>

int stringLength(char *p)
{
    int count = 0;

    while(*p != '\0')
    {
        count++;
        p++;
    }

    return count;
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    scanf("%99s", str);

    printf("Length = %d", stringLength(str));

    return 0;
}
