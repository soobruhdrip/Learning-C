#include <stdio.h>

struct Student{
    int marks;
};

void giveGrace(struct Student *s){
    s->marks+=5;
    if(s->marks>100){
        s->marks=100;
    }
}

int main()
{
    struct Student s;
    printf("Enter your marks : ");
    scanf("%d",&s.marks);

    printf("Marks before increment : %d\n",s.marks);
    giveGrace(&s);
    printf("Marks after increment : %d",s.marks);
    return 0;

}