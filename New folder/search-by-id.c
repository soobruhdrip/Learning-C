#include <stdio.h>

struct Employee{
    int id;
    char namee[50];
    float salary;
};

struct Employee search(struct Employee arr[],int n, int key)
{
    struct Employee NotFound = {-1,"Not Found",0.0};
    for(int i=0;i<n;i++){
        if(arr[i].id==key){
            return arr[i];
        }
    }
    return NotFound;
}

int main(){
    struct Employee arr[4]={
        {101,"Harry",50000},
        {102,"Melina",45000},
        {103,"Gamora",60000},
        {104,"Marlin",72000}
    };

    int key;
    printf("Enter Employee ID to search : ");
    scanf("%d",&key);

    struct Employee result = search(arr,4,key);
    if(result.id!=-1)
    {
        printf("Employee with ID %d Found...\n",key);
        printf("Employee ID : %d\nName : %s\nSalary : %.2f",result.id,result.namee,result.salary);
    }
    else{
        printf("Employee with ID %d not found",key);
    }
}