#include <stdio.h>

int sumeven(int n)
{
    int sum=0;
    for(int i=1;i<=n;i++){
        sum=sum+(2*i);
    }
    return sum;
}

int main()
{
    int n;
    int sum=0;
    printf("Enter the number of digit sums u want : ");
    scanf("%d",&n);
    sum=sumeven(n);
    printf("%d",sum);
}