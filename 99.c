#include <stdio.h>

struct student
{
    char name[50];
    float marks;
};

int main()
{
    struct student s[5];
    int i;
    float sum = 0, average;

    for(i = 0; i < 5; i++)
    {
        printf("Enter name and marks of student %d: ", i + 1);
        scanf("%49s%f", s[i].name, &s[i].marks);

        sum += s[i].marks;
    }

    average = sum / 5;

    printf("Average marks = %.2f", average);

    return 0;
}
