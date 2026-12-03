
#include <stdio.h>

struct student
{
    int rollno;
    char name[50];
    float marks;
};

int main()
{
    struct student s1;

    printf("Enter name, roll number and marks: ");

    scanf("%49s %d %f", s1.name, &s1.rollno, &s1.marks);

    printf("Name is %s\n", s1.name);
    printf("RollNo. is %d\n", s1.rollno);
    printf("Marks are %f\n", s1.marks);

    return 0;
}
