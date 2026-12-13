#include <stdio.h>
struct date{
    int month;
    int day;
    int year;
};

struct person{
    char name[50];
    struct date de;
};

int main()
{
    struct person p;
    printf("Enter your name : ");
    scanf("%49s",p.name);
    printf("Enter your date-month-year of birth : ");
    scanf("%d%d%d",&p.de.day,&p.de.month,&p.de.year);

    printf("Your name is : %s\n",p.name);
    printf("Your Birthdate is : %d/%d/%d",p.de.day,p.de.month,p.de.year);
    return 0;
}