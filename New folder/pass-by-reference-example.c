#include <stdio.h>

void readmarks(int marks[], int n)
{
    int i;
    for(i=0;i<n;i++){
        printf("Enter the marks for subject %d :",i+1);
        scanf("%d",&marks[i]);
    }
}

int calcTotal(int marks[],int n)
{
    int total=0;
    int i;
    for(i=0;i<n;i++){
        total+=marks[i];
    }
    return total;
}

float calcAverage(int total,int n)
{
    float average;
    average=(float)total/n;
    return average;
}

char calcGrade(float average)
{
    if(average>=9){
        return 'A';
    }
    else if(average>=8){
        return 'B';
    }
    else if(average>=7){
        return 'C';
    }
    else if(average>=6){
        return 'D';
    }
    else{
        return 'F';
    }
}

void display(char grade,float average,int total)
{
    printf("STUDENT REPORT --------\n");
    printf("GRADE : %c\n",grade);
    printf("TOTAL MARKS : %d\n",total);
    printf("AVERAGE : %.2f\n",average);

}

int main(){
    int n;
    char grade;
    float average;
    int total;
    printf("Enter number of subjects : ");
    scanf("%d",&n);
    int marks[n];
    readmarks(marks,n);
    total=calcTotal(marks,n);
    average=calcAverage(total,n);
    grade=calcGrade(average);
    display(grade,average,total);

    return 0;
}