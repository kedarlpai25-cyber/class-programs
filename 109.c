#include <stdio.h>

struct student
{
    char name[50];
    float marks;
    char grade;
};

int main()
{
    struct student s;

    printf("Enter student name: ");
    scanf("%49s", s.name);

    printf("Enter marks: ");
    scanf("%f", &s.marks);

    if(s.marks >= 90 && s.marks <= 100)
        s.grade = 'A';
    else if(s.marks >= 75)
        s.grade = 'B';
    else if(s.marks >= 60)
        s.grade = 'C';
    else if(s.marks >= 40)
        s.grade = 'D';
    else
        s.grade = 'F';

    if(s.marks < 0 || s.marks > 100)
    {
        printf("Invalid marks");
        return 0;
    }

    printf("\nStudent: %s", s.name);
    printf("\nMarks: %.2f", s.marks);
    printf("\nGrade: %c", s.grade);

    return 0;
}
