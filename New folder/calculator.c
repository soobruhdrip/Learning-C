#include <stdio.h>

void read(int *a, int *b)
{

    printf("Enter number 1 : ");
    scanf("%d",a);
    printf("Enter number 2 : ");
    scanf("%d",b);
}

int add(int a, int b){
    return a+b;
}

int sub(int a, int b){
    return a-b;
}

int mul(int a, int b){
    return a*b;
}

int div(int a, int b){
    return a/b;
}

int display(int *a, int *b)
{
    printf("Your calculated addition value is : %d\n",add(*a,*b));
    printf("Your calculated subtraction value is : %d\n",sub(*a,*b));
    printf("Your calculated multiplication value is : %d\n",mul(*a,*b));
    printf("Your calculated division value is : %d",div(*a,*b));
}

int main()
{
    int a,b;
    read(&a,&b);
    display(&a,&b);

    return 0;
}
