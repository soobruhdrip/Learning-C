#include <stdio.h>

int digit(int n)
{
    if(n==0) return 0;
    return 1+digit(n/10);
}

int main()
{
    int a=5351;
    printf("Digit : %d",digit(a));
    return 0;
}