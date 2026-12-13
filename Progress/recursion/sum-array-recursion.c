#include <stdio.h>

int sumarray(int a[], int n)
{
    if(n<=0) return 0;
    return a[n-1]+sumarray(a,n-1);
}

int main()
{
    int a[5]={10,20,30,40,50};
    printf("%d",sumarray(a,5));
    return 0;
}