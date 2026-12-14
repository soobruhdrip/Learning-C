#include <stdio.h>

struct student{
    char name[50];
    int marks;
};

int main()
{
    int n;
    int i;
    int sum=0;
    float average=0;
    int count=0;
    printf("Enter the number of students : ");
    scanf("%d",&n);

    if(n<1||n>100){
        printf("Invalid Inputs");
        return 0;
    }
    
    struct student s[n];


    for(i=0;i<n;i++){
        printf("Enter Student-%d Name :",i+1);
        scanf("%49s",s[i].name);
        printf("Enter marks : ");
        scanf("%d",&s[i].marks);
        sum+=s[i].marks;
    }
    average=(float)sum/n;
    for(i=0;i<n;i++){
        if(s[i].marks>average)
        count++;
    }

    printf("Average : %.2f\n",average);
    printf("Number of students over average : %d",count);
     
    return 0;


}