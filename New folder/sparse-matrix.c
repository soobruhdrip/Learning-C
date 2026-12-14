#include <stdio.h>
int main()
{
    int n=4;
    int a[3][3];
    int count=0;
    for(int i=1;i<=3;i++){
        for(int j=1;j<=3;j++){
            printf("Enter values for matrix : ");
            scanf("%d",&a[i][j]);
        }
    }

    for(int i=1;i<=3;i++){
        for(int j=1;j<=3;j++){
            if(a[i][j]==0)
            {count++;}
        }
    }

    if(count>=9/2){
        printf("It is a sparse matrix");
    }
    else{
        printf("It is not a sparse matrix");
    }
}