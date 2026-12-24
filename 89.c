#include <stdio.h>

union data
{
    int number;
    float decimal;
    char character;
};

int main()
{
    union data d;

    d.number = 25;
    printf("Integer = %d\n", d.number);

    d.decimal = 12.5;
    printf("Float = %.2f\n", d.decimal);

    d.character = 'K';
    printf("Character = %c\n", d.character);

    return 0;
}
