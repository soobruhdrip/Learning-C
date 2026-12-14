#include <stdio.h>
int main()
{
    int a[5]={10,20,80,40,50};
    int n=5, sum=0;
    int max=a[0];
    for(int i=0;i<n;i++){
        sum+=a[i];
        if(a[i]>max){
            max=a[i];
        }
    }
    printf("Sum : %d\n",sum);
    printf("Max : %d",max);
}