#include <stdio.h>
int add(int a, int b)
{
    return a+b;
}

int value(int n){
    return n*2;
}

int main()
{
    int x=10, y=20,n=5;
    printf("Sum = %d\n",add(x,y));
    printf("Double = %d",value(n));
    return 0;
}