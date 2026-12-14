#include <stdio.h>
int main(){
    int age, salary;
    printf("Enter your age : ");
    scanf("%d",&age);
    printf("Enter your salary : ");
    scanf("%d",&salary);

    if(age<0 || salary <0){
        printf("invalid inputs");
    }

    else if((age>=21 && age<=60) && salary>=25000){
        printf("Eligible for loan..");
    }
    else{
        printf("You are not eligible for taking a loan..");
    }
    return 0;
}