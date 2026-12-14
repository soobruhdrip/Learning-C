#include <stdio.h>
int main()
{
    int a,b;
    printf("Enter the length of rectangle : ");
    scanf("%d",&a);
    printf("Enter the breadth of rectangle : ");
    scanf("%d",&b);

    int area;
    area=a*b;

    printf("Area of rectangle : %d",area);
}