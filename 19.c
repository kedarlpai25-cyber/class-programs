
#include <stdio.h>

int main() {
    int n, binary[32], i = 0;

    printf("Enter a non-negative decimal number: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Invalid input");
        return 0;
    }

    if (n == 0) {
        printf("Binary = 0");
        return 0;
    }

    while (n > 0) {
        binary[i] = n % 2;
        n /= 2;
        i++;
    }

    printf("Binary = ");
    while (i > 0) {
        printf("%d", binary[--i]);
    }

    return 0;
}
