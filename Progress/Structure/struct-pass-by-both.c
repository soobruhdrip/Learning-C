#include <stdio.h>

struct Student{
    char name[50];
    int rollno;
};

void readStudent(struct Student *s)
{
    printf("Enter student name : ");
    scanf("%49s",&s->name);
    printf("Enter student roll number : ");
    scanf("%d",&s->rollno);
}

void update(struct Student s)
{
    s.rollno=100;
}

void display(struct Student s)
{
    printf("Student name : %s\n",s.name);
    printf("Student Roll No. : %d",s.rollno);
}

int main()
{
    struct Student s;
    readStudent(&s);
    update(s);
    display(s);
    printf("\nRoll number is still the old one...");
    return 0;
}