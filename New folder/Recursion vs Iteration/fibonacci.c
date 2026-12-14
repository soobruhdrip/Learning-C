#include <stdio.h>

int fibR(int n)
{
    if(n<=1) return n;
    return fibR(n-1)+fibR(n-2);
}

int fibI(int n)
{
    if(n<=1) return n;
    int a=0, b=1, c, i;
    for(i=2;i<n;i++){
        c=a+b;
        a=b;
        b=c;
    }
    return b;
}

int main() {
int i;
printf("Recursive Fib(0-6):\n");
for(i=0;i<6;i++) printf("%d ",fibR(i));
printf("\nIterative Fib(0-6):\n");
for(i=0;i<6;i++) printf("%d ",fibI(i));
return 0;
}