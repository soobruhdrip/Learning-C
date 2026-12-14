#include <stdio.h>

int max(int a, int b)
{
    if(a>b) return a;
    else return b;
}

int main()
{
    int a=13;
    int b=34;
    printf("max : %d",max(a,b));
    return 0;
}