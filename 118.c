#include <stdio.h>

struct book
{
    int id;
    char title[50];
    float price;
};

int main()
{
    struct book b;

    printf("Enter book ID: ");
    scanf("%d", &b.id);

    printf("Enter book title: ");
    scanf("%49s", b.title);

    printf("Enter book price: ");
    scanf("%f", &b.price);

    printf("\nBook Details\n");
    printf("ID = %d\n", b.id);
    printf("Title = %s\n", b.title);
    printf("Price = %.2f\n", b.price);

    return 0;
}
