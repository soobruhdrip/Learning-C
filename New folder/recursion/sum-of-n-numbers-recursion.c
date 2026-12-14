#include <stdio.h>

int sum(int n)
{
    if(n==0) return 0;
    return n+sum(n-1);
}

int main()
{
    int a=5;
    printf("sum : %d",sum(a));
    return 0;
}