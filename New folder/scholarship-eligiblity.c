#include <stdio.h>
int main()
{
    int marks, income;
    printf("Enter your income : ");
    scanf("%d",&income);
    printf("Enter your marks : ");
    scanf("%d",&marks);

    if(marks<0 || marks>100 || income<0 ){
        printf("Invalid inputs...");
    }

    else if(marks>=80 && income<=300000){
        printf("eligible for scholarship...");
    }
    else{
        printf("Not eligible for scholarship...");
    }
    return 0;
}