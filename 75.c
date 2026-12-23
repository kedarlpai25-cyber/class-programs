#include <stdio.h>

struct complex
{
    float real;
    float imaginary;
};

int main()
{
    struct complex c1, c2, sum;

    printf("Enter first complex number: ");
    scanf("%f%f", &c1.real, &c1.imaginary);

    printf("Enter second complex number: ");
    scanf("%f%f", &c2.real, &c2.imaginary);

    sum.real = c1.real + c2.real;
    sum.imaginary = c1.imaginary + c2.imaginary;

    printf("Sum = %.2f + %.2fi", sum.real, sum.imaginary);

    return 0;
}
