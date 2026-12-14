#include <stdio.h>

int largest(int a,int b,int c)
{
    if(a>=b && a>=c) return a;
    else if(b>=c) return b;
    else return c;
}

int main()
{
    int large;
    int a=33,b=31,c=40;
    large=largest(a,b,c);
    printf("%d",large);
    return 0;
}