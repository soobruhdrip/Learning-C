#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    int salary;
};

int main(){
    struct Employee e[5];
    int max=0;

    for(int i=0;i<5;i++){
        printf("Enter Employee-%d ID : ",i+1);
        scanf("%d",&e[i].id);
        printf("Enter Employee-%d Name :  ",i+1);
        scanf(" %s",e[i].name);
        printf("Enter Employee-%d Salary : ",i+1);
        scanf("%d",&e[i].salary);
    }
    for(int i=0;i<5;i++){
        if(e[i].salary>max){
            max=i;
        }
    }

    printf("Person with highest salary....");
    printf("Employee Name : %s",e[max].name);
    printf("Employee Salary : %d",e[max].salary);
    printf("Employee ID : %d",e[max].id);

    return 0;

}