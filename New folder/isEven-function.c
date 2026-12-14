#include <stdio.h>

int isEven(int n)
{
    if(n%2==0) return 1;
    else return 0;
}

int main()
{
    int a=98;
    printf("1 or 0 : %d", isEven(a));
    return 0;
}