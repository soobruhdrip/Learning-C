#include <stdio.h>

int main()
{
    int i, j;
    int a[3][3];
    int sumrow=0,sumcol=0,tolsum=0,diagsum=0;
    printf("Enter values for matrix... \n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("Enter value. : ");
            scanf("%d",&a[i][j]);
        }
    }

    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("%d ",a[i][j]);
        }printf("\n");
    }

    //rowsum
    for(i=0;i<3;i++){
        sumrow=0;
        for(j=0;j<3;j++){
            sumrow+=a[i][j];
        }
        printf("Sum of row %d : %d\n",i+1,sumrow);
    }

    //colsum
    for(i=0;i<3;i++){
        sumcol=0;
        for(j=0;j<3;j++){
            sumcol+=a[j][i];
        }
        printf("Sum of col %d : %d\n",i+1,sumcol);
    }
    
    //total sum
     for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            tolsum+=a[i][j];
        }
        
    }   printf("Total : %d\n", tolsum);

    //diag sum
     for(i=0;i<3;i++){
            diagsum+=a[i][i];

        
    }printf("Sum of diag : %d\n",diagsum);
}