#include <stdio.h>

int fact(int n)
{
    int i, fact=1;
    if(n==0) return 1;
    else if(n==1) return n;
    else{
        for(i=1;i<=n;i++){
            fact*=i;
        }
    }
    return fact;

}

int main()
{
    int a=5;
    printf("Factorial : %d",fact(a));
    return 0;
}